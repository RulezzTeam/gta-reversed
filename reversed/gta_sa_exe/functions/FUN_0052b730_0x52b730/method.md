# Function: `FUN_0052b730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52b730` |
| **Signature** | `undefined FUN_0052b730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 170 | **Edges:** 258

```mermaid
flowchart TD
    BB0["Block 0\n0x52b730\n0x52b755"]
    BB1["Block 1\n0x52b75c\n0x52b75c"]
    BB2["Block 2\n0x52b757\n0x52b75a"]
    BB3["Block 3\n0x52b75f\n0x52b779"]
    BB4["Block 4\n0x52b77b\n0x52b77f"]
    BB5["Block 5\n0x52b781\n0x52b788"]
    BB6["Block 6\n0x52b78a\n0x52b78c"]
    BB7["Block 7\n0x52b791\n0x52b79f"]
    BB8["Block 8\n0x52b7a1\n0x52b7b0"]
    BB9["Block 9\n0x52b7b5\n0x52b7c8"]
    BB10["Block 10\n0x52b7ca\n0x52b7e7"]
    BB11["Block 11\n0x52b7ec\n0x52b80d"]
    BB12["Block 12\n0x52b80f\n0x52b839"]
    BB13["Block 13\n0x52b83e\n0x52b868"]
    BB14["Block 14\n0x52b86a\n0x52b86c"]
    BB15["Block 15\n0x52b871\n0x52b876"]
    BB16["Block 16\n0x52b878\n0x52b87a"]
    BB17["Block 17\n0x52b87f\n0x52b884"]
    BB18["Block 18\n0x52b886\n0x52b888"]
    BB19["Block 19\n0x52b88d\n0x52b8c0"]
    BB20["Block 20\n0x52b8c2\n0x52b8d3"]
    BB21["Block 21\n0x52b8df\n0x52b8f6"]
    BB22["Block 22\n0x52b8d5\n0x52b8dd"]
    BB23["Block 23\n0x52b8f9\n0x52b92e"]
    BB24["Block 24\n0x52b930\n0x52b941"]
    BB25["Block 25\n0x52b94d\n0x52b964"]
    BB26["Block 26\n0x52b943\n0x52b94b"]
    BB27["Block 27\n0x52b967\n0x52b96c"]
    BB28["Block 28\n0x52b96e\n0x52b97d"]
    BB29["Block 29\n0x52b97f\n0x52b987"]
    BB30["Block 30\n0x52b98b\n0x52b990"]
    BB31["Block 31\n0x52b992\n0x52b9a4"]
    BB32["Block 32\n0x52b9a7\n0x52b9ba"]
    BB33["Block 33\n0x52b9ba\n0x52b9ba"]
    BB34["Block 34\n0x52b9c0\n0x52b9d1"]
    BB35["Block 35\n0x52b9de\n0x52b9de"]
    BB36["Block 36\n0x52b9e0\n0x52b9f1"]
    BB37["Block 37\n0x52b9f3\n0x52ba00"]
    BB38["Block 38\n0x52ba02\n0x52ba02"]
    BB39["Block 39\n0x52ba06\n0x52ba18"]
    BB40["Block 40\n0x52ba1a\n0x52ba27"]
    BB41["Block 41\n0x52ba29\n0x52ba29"]
    BB42["Block 42\n0x52ba2b\n0x52ba39"]
    BB43["Block 43\n0x52ba3b\n0x52ba3b"]
    BB44["Block 44\n0x52ba41\n0x52ba4c"]
    BB45["Block 45\n0x52ba4e\n0x52ba6d"]
    BB46["Block 46\n0x52ba71\n0x52ba76"]
    BB47["Block 47\n0x52ba7c\n0x52ba7e"]
    BB48["Block 48\n0x52c3d9\n0x52c420"]
    BB49["Block 49\n0x52c4f4\n0x52c51d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB35
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 120 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52b730 | 0x52b755 | 0 | 2 |
| 1 | 0x52b75c | 0x52b75c | 1 | 1 |
| 2 | 0x52b757 | 0x52b75a | 1 | 1 |
| 3 | 0x52b75f | 0x52b779 | 2 | 2 |
| 4 | 0x52b77b | 0x52b77f | 1 | 2 |
| 5 | 0x52b781 | 0x52b788 | 1 | 2 |
| 6 | 0x52b78a | 0x52b78c | 3 | 1 |
| 7 | 0x52b791 | 0x52b79f | 2 | 2 |
| 8 | 0x52b7a1 | 0x52b7b0 | 1 | 1 |
| 9 | 0x52b7b5 | 0x52b7c8 | 2 | 2 |
| 10 | 0x52b7ca | 0x52b7e7 | 1 | 1 |
| 11 | 0x52b7ec | 0x52b80d | 2 | 2 |
| 12 | 0x52b80f | 0x52b839 | 1 | 1 |
| 13 | 0x52b83e | 0x52b868 | 2 | 2 |
| 14 | 0x52b86a | 0x52b86c | 1 | 1 |
| 15 | 0x52b871 | 0x52b876 | 2 | 2 |
| 16 | 0x52b878 | 0x52b87a | 1 | 1 |
| 17 | 0x52b87f | 0x52b884 | 2 | 2 |
| 18 | 0x52b886 | 0x52b888 | 1 | 1 |
| 19 | 0x52b88d | 0x52b8c0 | 2 | 2 |
| 20 | 0x52b8c2 | 0x52b8d3 | 1 | 2 |
| 21 | 0x52b8df | 0x52b8f6 | 2 | 1 |
| 22 | 0x52b8d5 | 0x52b8dd | 1 | 1 |
| 23 | 0x52b8f9 | 0x52b92e | 2 | 2 |
| 24 | 0x52b930 | 0x52b941 | 1 | 2 |
| 25 | 0x52b94d | 0x52b964 | 2 | 1 |
| 26 | 0x52b943 | 0x52b94b | 1 | 1 |
| 27 | 0x52b967 | 0x52b96c | 2 | 2 |
| 28 | 0x52b96e | 0x52b97d | 1 | 2 |
| 29 | 0x52b97f | 0x52b987 | 1 | 1 |
| 30 | 0x52b98b | 0x52b990 | 3 | 2 |
| 31 | 0x52b992 | 0x52b9a4 | 1 | 1 |
| 32 | 0x52b9a7 | 0x52b9ba | 2 | 1 |
| 33 | 0x52b9ba | 0x52b9ba | 2 | 2 |
| 34 | 0x52b9c0 | 0x52b9d1 | 1 | 1 |
| 35 | 0x52b9de | 0x52b9de | 2 | 2 |
| 36 | 0x52b9e0 | 0x52b9f1 | 1 | 1 |
| 37 | 0x52b9f3 | 0x52ba00 | 1 | 2 |
| 38 | 0x52ba02 | 0x52ba02 | 1 | 1 |
| 39 | 0x52ba06 | 0x52ba18 | 2 | 2 |
| 40 | 0x52ba1a | 0x52ba27 | 1 | 2 |
| 41 | 0x52ba29 | 0x52ba29 | 1 | 1 |
| 42 | 0x52ba2b | 0x52ba39 | 3 | 2 |
| 43 | 0x52ba3b | 0x52ba3b | 1 | 1 |
| 44 | 0x52ba41 | 0x52ba4c | 2 | 2 |
| 45 | 0x52ba4e | 0x52ba6d | 1 | 1 |
| 46 | 0x52ba71 | 0x52ba76 | 2 | 2 |
| 47 | 0x52ba7c | 0x52ba7e | 1 | 2 |
| 48 | 0x52c3d9 | 0x52c420 | 2 | 2 |
| 49 | 0x52c4f4 | 0x52c51d | 1 | 1 |
| 50 | 0x52c426 | 0x52c4f2 | 1 | 1 |
| 51 | 0x52c521 | 0x52c539 | 2 | 1 |
| 52 | 0x52ba84 | 0x52ba93 | 1 | 2 |
| 53 | 0x52ba95 | 0x52ba95 | 1 | 1 |
| 54 | 0x52ba97 | 0x52baa1 | 2 | 2 |
| 55 | 0x52baa3 | 0x52baa3 | 1 | 1 |
| 56 | 0x52baa9 | 0x52bab3 | 2 | 2 |
| 57 | 0x52bab5 | 0x52bab5 | 1 | 1 |
| 58 | 0x52babb | 0x52bacf | 2 | 2 |
| 59 | 0x52bad1 | 0x52bad1 | 1 | 1 |
| 60 | 0x52bad7 | 0x52bae4 | 2 | 2 |
| 61 | 0x52baf0 | 0x52bafb | 1 | 2 |
| 62 | 0x52bafd | 0x52baff | 1 | 1 |
| 63 | 0x52bae6 | 0x52baee | 1 | 1 |
| 64 | 0x52bb05 | 0x52bb10 | 3 | 2 |
| 65 | 0x52bbc6 | 0x52bbd1 | 1 | 2 |
| 66 | 0x52bbd7 | 0x52bbe8 | 1 | 2 |
| 67 | 0x52bbf4 | 0x52bbfa | 1 | 1 |
| 68 | 0x52bbea | 0x52bbf2 | 1 | 1 |
| 69 | 0x52bc00 | 0x52bc29 | 2 | 2 |
| 70 | 0x52bc2b | 0x52bc44 | 1 | 1 |
| 71 | 0x52bc47 | 0x52bcd5 | 2 | 1 |
| 72 | 0x52bb16 | 0x52bb27 | 1 | 2 |
| 73 | 0x52bb33 | 0x52bb39 | 1 | 1 |
| 74 | 0x52bb29 | 0x52bb31 | 1 | 1 |
| 75 | 0x52bb3f | 0x52bbc1 | 2 | 1 |
| 76 | 0x52bcd9 | 0x52bce8 | 3 | 2 |
| 77 | 0x52c016 | 0x52c025 | 1 | 2 |
| 78 | 0x52c02b | 0x52c03a | 1 | 2 |
| 79 | 0x52c040 | 0x52c051 | 1 | 2 |
| 80 | 0x52c05b | 0x52c065 | 1 | 1 |
| 81 | 0x52c053 | 0x52c059 | 1 | 1 |
| 82 | 0x52c06b | 0x52c0e4 | 2 | 2 |
| 83 | 0x52c0e6 | 0x52c119 | 1 | 2 |
| 84 | 0x52c11b | 0x52c14b | 1 | 1 |
| 85 | 0x52c14f | 0x52c226 | 3 | 2 |
| 86 | 0x52c228 | 0x52c254 | 1 | 1 |
| 87 | 0x52c258 | 0x52c26e | 2 | 2 |
| 88 | 0x52c270 | 0x52c274 | 1 | 2 |
| 89 | 0x52c2c9 | 0x52c306 | 2 | 1 |
| 90 | 0x52c276 | 0x52c2c7 | 1 | 1 |
| 91 | 0x52c30a | 0x52c336 | 2 | 1 |
| 92 | 0x52bcee | 0x52bcff | 1 | 2 |
| 93 | 0x52bd09 | 0x52bd13 | 1 | 1 |
| 94 | 0x52bd01 | 0x52bd07 | 1 | 1 |
| 95 | 0x52bd19 | 0x52bd94 | 2 | 2 |
| 96 | 0x52bd96 | 0x52bdca | 1 | 2 |
| 97 | 0x52bdcc | 0x52bdfa | 1 | 1 |
| 98 | 0x52be00 | 0x52beec | 3 | 2 |
| 99 | 0x52bf14 | 0x52bf1a | 1 | 1 |
| 100 | 0x52beee | 0x52bf12 | 1 | 1 |
| 101 | 0x52bf1d | 0x52bf48 | 2 | 2 |
| 102 | 0x52bf4a | 0x52bf4e | 1 | 2 |
| 103 | 0x52bfa0 | 0x52bfdd | 2 | 1 |
| 104 | 0x52bf50 | 0x52bf9e | 1 | 1 |
| 105 | 0x52bfe1 | 0x52c011 | 2 | 1 |
| 106 | 0x52c340 | 0x52c3d4 | 4 | 1 |
| 107 | 0x52c53d | 0x52c542 | 2 | 2 |
| 108 | 0x52c548 | 0x52c54d | 1 | 2 |
| 109 | 0x52c553 | 0x52c557 | 1 | 2 |
| 110 | 0x52c55d | 0x52c564 | 1 | 2 |
| 111 | 0x52c56a | 0x52c56f | 1 | 2 |
| 112 | 0x52c571 | 0x52c580 | 1 | 2 |
| 113 | 0x52c587 | 0x52c587 | 1 | 1 |
| 114 | 0x52c582 | 0x52c585 | 1 | 1 |
| 115 | 0x52c58a | 0x52c5b3 | 2 | 2 |
| 116 | 0x52c5b5 | 0x52c5e7 | 1 | 1 |
| 117 | 0x52c5ea | 0x52c5fb | 7 | 2 |
| 118 | 0x52c601 | 0x52c72f | 1 | 1 |
| 119 | 0x52c735 | 0x52c7ec | 2 | 2 |
| 120 | 0x52c7ee | 0x52c7ee | 1 | 1 |
| 121 | 0x52c7f4 | 0x52c80f | 2 | 2 |
| 122 | 0x52c81b | 0x52c82a | 1 | 2 |
| 123 | 0x52c82c | 0x52c82c | 1 | 1 |
| 124 | 0x52c811 | 0x52c819 | 1 | 1 |
| 125 | 0x52c834 | 0x52c8b7 | 3 | 2 |
| 126 | 0x52c8b9 | 0x52c8c0 | 1 | 2 |
| 127 | 0x52c8c2 | 0x52c8de | 1 | 2 |
| 128 | 0x52c8e0 | 0x52c8e0 | 1 | 1 |
| 129 | 0x52c8e5 | 0x52c8e5 | 2 | 1 |
| 130 | 0x52c8eb | 0x52c8fe | 3 | 2 |
| 131 | 0x52c900 | 0x52c90d | 1 | 2 |
| 132 | 0x52c90f | 0x52c92b | 1 | 2 |
| 133 | 0x52c961 | 0x52c968 | 3 | 2 |
| 134 | 0x52c96a | 0x52c96a | 1 | 1 |
| 135 | 0x52c92d | 0x52c95f | 1 | 1 |
| 136 | 0x52c971 | 0x52c9c2 | 3 | 2 |
| 137 | 0x52c9c4 | 0x52c9cb | 1 | 2 |
| 138 | 0x52c9d9 | 0x52c9e5 | 2 | 1 |
| 139 | 0x52c9cd | 0x52c9d7 | 1 | 1 |
| 140 | 0x52c9eb | 0x52ca63 | 2 | 2 |
| 141 | 0x52ca65 | 0x52ca69 | 1 | 2 |
| 142 | 0x52ca6b | 0x52ca8f | 2 | 1 |
| 143 | 0x52ca93 | 0x52caf6 | 2 | 2 |
| 144 | 0x52caf8 | 0x52cb0a | 1 | 1 |
| 145 | 0x52cb10 | 0x52cb59 | 2 | 2 |
| 146 | 0x52cb5b | 0x52cb63 | 1 | 2 |
| 147 | 0x52cb65 | 0x52cb84 | 1 | 1 |
| 148 | 0x52cb8a | 0x52cb8f | 3 | 2 |
| 149 | 0x52cb95 | 0x52cbba | 1 | 2 |
| 150 | 0x52cbbc | 0x52cbc4 | 1 | 2 |
| 151 | 0x52cbc6 | 0x52cbcf | 1 | 2 |
| 152 | 0x52cbd1 | 0x52cbda | 1 | 2 |
| 153 | 0x52cbdc | 0x52cbed | 1 | 2 |
| 154 | 0x52cbef | 0x52cbf6 | 1 | 2 |
| 155 | 0x52cbf8 | 0x52cc2c | 1 | 1 |
| 156 | 0x52cc32 | 0x52cc3f | 8 | 2 |
| 157 | 0x52cc5e | 0x52cc72 | 1 | 1 |
| 158 | 0x52cc41 | 0x52cc5c | 1 | 1 |
| 159 | 0x52cc76 | 0x52cc96 | 2 | 2 |
| 160 | 0x52cc9d | 0x52cc9d | 1 | 1 |
| 161 | 0x52cc98 | 0x52cc9b | 1 | 1 |
| 162 | 0x52cca0 | 0x52cce0 | 2 | 2 |
| 163 | 0x52cce6 | 0x52ccf9 | 1 | 2 |
| 164 | 0x52ccfb | 0x52cd10 | 1 | 2 |
| 165 | 0x52cd12 | 0x52cd1e | 1 | 1 |
| 166 | 0x52cd26 | 0x52cd39 | 2 | 2 |
| 167 | 0x52cd4c | 0x52cd72 | 1 | 0 |
| 168 | 0x52cd3b | 0x52cd4b | 1 | 0 |
| 169 | 0x52cd73 | 0x52cd83 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `Var19` | local | 2 |
| `bVar8` | local | 3 |
| `cVar9` | local | 3 |
| `fStack_24` | local | 75 |
| `fStack_28` | local | 75 |
| `fStack_2c` | local | 75 |
| `fStack_3c` | local | 103 |
| `fStack_48` | local | 101 |
| `fStack_4c` | local | 83 |
| `fStack_50` | local | 83 |
| `fStack_54` | local | 83 |
| `fStack_58` | local | 102 |
| `fStack_5c` | local | 104 |
| `fStack_60` | local | 104 |
| `fStack_64` | local | 104 |
| `fStack_68` | local | 105 |
| `fStack_6c` | local | 95 |
| `fStack_70` | local | 96 |
| `fStack_74` | local | 96 |
| `fStack_78` | local | 102 |
| `fStack_7c` | local | 102 |
| `fStack_80` | local | 103 |
| `fStack_84` | local | 101 |
| `fStack_88` | local | 102 |
| `fStack_8c` | local | 102 |
| `fStack_90` | local | 84 |
| `fStack_94` | local | 89 |
| `fStack_98` | local | 118 |
| `fStack_9c` | local | 119 |
| `fStack_a0` | local | 116 |
| `fVar17` | local | 36 |
| `fVar18` | local | 10 |
| `fVar4` | local | 15 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar11` | local | 21 |
| `iVar15` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar13` | local | 20 |
| `pfVar16` | local | 7 |
| `pfVar2` | local | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 2 |
| `puVar10` | local | 4 |
| `sVar5` | local | 2 |
| `uVar12` | local | 6 |
| `uVar14` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x415540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50c360, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x527fa0, 8) |
| call_arg | callee: (ram, 0x5164a0, 8) |
| call_arg | callee: (ram, 0x516440, 8) |
| call_arg | callee: (ram, 0x516500, 8) |
| call_arg | callee: (ram, 0x50b5d0, 8) |
| call_arg | callee: (ram, 0x50b6d0, 8) |
| call_arg | callee: (ram, 0x50b890, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x526fc0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x516560, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0052b730["FUN_0052b730"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_0052b730
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0052b730
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0052b730
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_0052b730
    thunk_FUN_0156d280_callee["thunk_FUN_0156d280"]
    FUN_0052b730 -->|"call"| thunk_FUN_0156d280_callee
    FUN_0050c360_callee["FUN_0050c360"]
    FUN_0052b730 -->|"call"| FUN_0050c360_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052b730 -->|"call"| FUN_0056e210_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0052b730 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0052b730 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0052b730 -->|"call"| FUN_00571b70_callee
    FUN_00527fa0_callee["FUN_00527fa0"]
    FUN_0052b730 -->|"call"| FUN_00527fa0_callee
    FUN_005164a0_callee["FUN_005164a0"]
    FUN_0052b730 -->|"call"| FUN_005164a0_callee
    FUN_00516440_callee["FUN_00516440"]
    FUN_0052b730 -->|"call"| FUN_00516440_callee
    FUN_00516500_callee["FUN_00516500"]
    FUN_0052b730 -->|"call"| FUN_00516500_callee
    FUN_0050b5d0_callee["FUN_0050b5d0"]
    FUN_0052b730 -->|"call"| FUN_0050b5d0_callee
    FUN_0050b6d0_callee["FUN_0050b6d0"]
    FUN_0052b730 -->|"call"| FUN_0050b6d0_callee
    FUN_0050b890_callee["FUN_0050b890"]
    FUN_0052b730 -->|"call"| FUN_0050b890_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_0052b730 -->|"call"| FUN_007ee1d0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0052b730 -->|"call"| FUN_0053cc70_callee
    FUN_00526fc0_callee["FUN_00526fc0"]
    FUN_0052b730 -->|"call"| FUN_00526fc0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0052b730 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_00570aab` | `—` | `0x570aab` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d280` | `—` | `0x415540` | `0x52b73c` | No | Yes | FUN_0156d280 |
| `FUN_0050c360` | `—` | `0x50c360` | `0x52b78c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b7a3` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b7b0` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b7e7` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b839` | No | No |  |
| `FUN_00527fa0` | `—` | `0x527fa0` | `0x52b840` | No | No |  |
| `FUN_005164a0` | `—` | `0x5164a0` | `0x52b84a` | No | No |  |
| `FUN_00516440` | `—` | `0x516440` | `0x52b854` | No | No |  |
| `FUN_00516500` | `—` | `0x516500` | `0x52b85e` | No | No |  |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x52b86c` | No | No |  |
| `FUN_0050b6d0` | `—` | `0x50b6d0` | `0x52b87a` | No | No |  |
| `FUN_0050b890` | `—` | `0x50b890` | `0x52b888` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x52b899` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52b8ed` | No | No |  |
| `FUN_00526fc0` | `—` | `0x526fc0` | `0x52b90a` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52b95b` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x52b99f` | No | No |  |
| `FUN_00516560` | `—` | `0x516560` | `0x52ba68` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52bb4d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52bc06` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52bd27` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52bdd6` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52bddd` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x52bdee` | No | No |  |
| `FUN_0050c290` | `—` | `0x50c290` | `0x52beda` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52bee3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52bf2d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52bf54` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52bf5d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52bf71` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52bf91` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52bfa4` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52bfe8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c008` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52c07b` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52c0a6` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x52c0b4` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52c0c3` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52c125` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52c12c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x52c13f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52c18c` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x52c19a` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52c1a6` | No | No |  |
| `FUN_0050c290` | `—` | `0x50c290` | `0x52c214` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c21d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c27a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c283` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52c29a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c2ba` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c2cd` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52c311` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c331` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52c381` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52c394` | No | No |  |
| `FUN_00509df0` | `—` | `0x509df0` | `0x52c3cf` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c496` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52c4aa` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c4b6` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52c4cd` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c4ed` | No | No |  |
| `FUN_0072dd30` | `—` | `0x72dd30` | `0x52c55d` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x52c5a9` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x52c5e2` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52c61f` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x52c62f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c641` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c674` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c67d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c6b0` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52c6c7` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c6e7` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52c6fe` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52c71e` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x52c747` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x52c83c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x52c8cc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x52c903` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x52c912` | No | No |  |
| `FUN_006ff410` | `—` | `0x6ff410` | `0x52c976` | No | No |  |
| `FUN_005150e0` | `—` | `0x5150e0` | `0x52c983` | No | No |  |
| `FUN_0050afa0` | `—` | `0x50afa0` | `0x52c98b` | No | No |  |
| `FUN_00515bd0` | `—` | `0x515bd0` | `0x52c9b6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x52ca1b` | No | No |  |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x52ca33` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x52cc69` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52cc70` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x52ccd2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be97` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bcd3` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c104` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b5d` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
