# Function: `FUN_005e65a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e65a0` |
| **Signature** | `undefined FUN_005e65a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 156 | **Edges:** 262

```mermaid
flowchart TD
    BB0["Block 0\n0x5e65a0\n0x5e65c1"]
    BB1["Block 1\n0x5e65d2\n0x5e65d9"]
    BB2["Block 2\n0x5e65db\n0x5e65e9"]
    BB3["Block 3\n0x5e65c3\n0x5e65d0"]
    BB4["Block 4\n0x5e65ee\n0x5e65ee"]
    BB5["Block 5\n0x5e65f4\n0x5e6601"]
    BB6["Block 6\n0x5e661e\n0x5e6629"]
    BB7["Block 7\n0x5e662b\n0x5e6633"]
    BB8["Block 8\n0x5e6635\n0x5e6638"]
    BB9["Block 9\n0x5e663a\n0x5e664b"]
    BB10["Block 10\n0x5e664d\n0x5e6653"]
    BB11["Block 11\n0x5e6603\n0x5e661c"]
    BB12["Block 12\n0x5e6658\n0x5e6670"]
    BB13["Block 13\n0x5e6672\n0x5e667a"]
    BB14["Block 14\n0x5e667c\n0x5e6684"]
    BB15["Block 15\n0x5e6686\n0x5e6698"]
    BB16["Block 16\n0x5e669a\n0x5e66aa"]
    BB17["Block 17\n0x5e66ac\n0x5e66d5"]
    BB18["Block 18\n0x5e66d8\n0x5e66dd"]
    BB19["Block 19\n0x5e66e3\n0x5e66eb"]
    BB20["Block 20\n0x5e66f1\n0x5e670f"]
    BB21["Block 21\n0x5e6744\n0x5e6752"]
    BB22["Block 22\n0x5e6754\n0x5e6754"]
    BB23["Block 23\n0x5e6711\n0x5e671d"]
    BB24["Block 24\n0x5e6726\n0x5e673b"]
    BB25["Block 25\n0x5e673d\n0x5e6742"]
    BB26["Block 26\n0x5e671f\n0x5e6724"]
    BB27["Block 27\n0x5e6759\n0x5e6766"]
    BB28["Block 28\n0x5e6768\n0x5e6775"]
    BB29["Block 29\n0x5e6777\n0x5e677f"]
    BB30["Block 30\n0x5e6785\n0x5e6785"]
    BB31["Block 31\n0x5e6781\n0x5e6783"]
    BB32["Block 32\n0x5e6787\n0x5e6789"]
    BB33["Block 33\n0x5e678f\n0x5e67a6"]
    BB34["Block 34\n0x5e67b3\n0x5e67bc"]
    BB35["Block 35\n0x5e67a8\n0x5e67b1"]
    BB36["Block 36\n0x5e67be\n0x5e67e9"]
    BB37["Block 37\n0x5e67ef\n0x5e67fb"]
    BB38["Block 38\n0x5e6801\n0x5e6807"]
    BB39["Block 39\n0x5e6809\n0x5e6813"]
    BB40["Block 40\n0x5e6815\n0x5e681e"]
    BB41["Block 41\n0x5e6820\n0x5e6823"]
    BB42["Block 42\n0x5e6825\n0x5e6828"]
    BB43["Block 43\n0x5e682a\n0x5e682a"]
    BB44["Block 44\n0x5e682c\n0x5e6832"]
    BB45["Block 45\n0x5e6834\n0x5e683b"]
    BB46["Block 46\n0x5e683d\n0x5e6846"]
    BB47["Block 47\n0x5e6848\n0x5e684b"]
    BB48["Block 48\n0x5e684d\n0x5e6850"]
    BB49["Block 49\n0x5e6852\n0x5e6852"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 106 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e65a0 | 0x5e65c1 | 0 | 2 |
| 1 | 0x5e65d2 | 0x5e65d9 | 1 | 2 |
| 2 | 0x5e65db | 0x5e65e9 | 1 | 1 |
| 3 | 0x5e65c3 | 0x5e65d0 | 1 | 1 |
| 4 | 0x5e65ee | 0x5e65ee | 2 | 1 |
| 5 | 0x5e65f4 | 0x5e6601 | 2 | 2 |
| 6 | 0x5e661e | 0x5e6629 | 1 | 2 |
| 7 | 0x5e662b | 0x5e6633 | 1 | 2 |
| 8 | 0x5e6635 | 0x5e6638 | 1 | 2 |
| 9 | 0x5e663a | 0x5e664b | 1 | 2 |
| 10 | 0x5e664d | 0x5e6653 | 2 | 1 |
| 11 | 0x5e6603 | 0x5e661c | 1 | 1 |
| 12 | 0x5e6658 | 0x5e6670 | 5 | 2 |
| 13 | 0x5e6672 | 0x5e667a | 1 | 2 |
| 14 | 0x5e667c | 0x5e6684 | 1 | 2 |
| 15 | 0x5e6686 | 0x5e6698 | 1 | 2 |
| 16 | 0x5e669a | 0x5e66aa | 1 | 2 |
| 17 | 0x5e66ac | 0x5e66d5 | 1 | 1 |
| 18 | 0x5e66d8 | 0x5e66dd | 6 | 2 |
| 19 | 0x5e66e3 | 0x5e66eb | 1 | 2 |
| 20 | 0x5e66f1 | 0x5e670f | 1 | 2 |
| 21 | 0x5e6744 | 0x5e6752 | 1 | 2 |
| 22 | 0x5e6754 | 0x5e6754 | 1 | 1 |
| 23 | 0x5e6711 | 0x5e671d | 1 | 2 |
| 24 | 0x5e6726 | 0x5e673b | 1 | 2 |
| 25 | 0x5e673d | 0x5e6742 | 1 | 1 |
| 26 | 0x5e671f | 0x5e6724 | 1 | 1 |
| 27 | 0x5e6759 | 0x5e6766 | 5 | 2 |
| 28 | 0x5e6768 | 0x5e6775 | 1 | 2 |
| 29 | 0x5e6777 | 0x5e677f | 1 | 2 |
| 30 | 0x5e6785 | 0x5e6785 | 2 | 1 |
| 31 | 0x5e6781 | 0x5e6783 | 2 | 1 |
| 32 | 0x5e6787 | 0x5e6789 | 2 | 2 |
| 33 | 0x5e678f | 0x5e67a6 | 1 | 2 |
| 34 | 0x5e67b3 | 0x5e67bc | 1 | 1 |
| 35 | 0x5e67a8 | 0x5e67b1 | 1 | 1 |
| 36 | 0x5e67be | 0x5e67e9 | 2 | 2 |
| 37 | 0x5e67ef | 0x5e67fb | 1 | 2 |
| 38 | 0x5e6801 | 0x5e6807 | 1 | 2 |
| 39 | 0x5e6809 | 0x5e6813 | 1 | 2 |
| 40 | 0x5e6815 | 0x5e681e | 1 | 2 |
| 41 | 0x5e6820 | 0x5e6823 | 1 | 2 |
| 42 | 0x5e6825 | 0x5e6828 | 1 | 2 |
| 43 | 0x5e682a | 0x5e682a | 3 | 1 |
| 44 | 0x5e682c | 0x5e6832 | 4 | 2 |
| 45 | 0x5e6834 | 0x5e683b | 1 | 2 |
| 46 | 0x5e683d | 0x5e6846 | 1 | 2 |
| 47 | 0x5e6848 | 0x5e684b | 1 | 2 |
| 48 | 0x5e684d | 0x5e6850 | 1 | 2 |
| 49 | 0x5e6852 | 0x5e6852 | 3 | 1 |
| 50 | 0x5e6854 | 0x5e686d | 4 | 2 |
| 51 | 0x5e686f | 0x5e6874 | 1 | 2 |
| 52 | 0x5e687b | 0x5e687b | 1 | 1 |
| 53 | 0x5e6876 | 0x5e6879 | 1 | 1 |
| 54 | 0x5e687e | 0x5e6890 | 2 | 2 |
| 55 | 0x5e6892 | 0x5e689c | 2 | 1 |
| 56 | 0x5e689e | 0x5e689e | 1 | 1 |
| 57 | 0x5e68a0 | 0x5e68a0 | 2 | 2 |
| 58 | 0x5e68a2 | 0x5e68b5 | 1 | 2 |
| 59 | 0x5e68b7 | 0x5e68c0 | 2 | 2 |
| 60 | 0x5e68c2 | 0x5e68c8 | 1 | 2 |
| 61 | 0x5e68ca | 0x5e6905 | 2 | 1 |
| 62 | 0x5e6908 | 0x5e690d | 8 | 2 |
| 63 | 0x5e690f | 0x5e6923 | 1 | 1 |
| 64 | 0x5e6926 | 0x5e694b | 2 | 2 |
| 65 | 0x5e694d | 0x5e6950 | 1 | 2 |
| 66 | 0x5e6952 | 0x5e6957 | 2 | 2 |
| 67 | 0x5e695e | 0x5e695e | 1 | 1 |
| 68 | 0x5e6959 | 0x5e695c | 1 | 1 |
| 69 | 0x5e6961 | 0x5e698a | 2 | 2 |
| 70 | 0x5e698c | 0x5e6993 | 1 | 2 |
| 71 | 0x5e6995 | 0x5e6995 | 1 | 1 |
| 72 | 0x5e699a | 0x5e69a1 | 4 | 2 |
| 73 | 0x5e69a3 | 0x5e69ab | 1 | 2 |
| 74 | 0x5e69ad | 0x5e69b6 | 1 | 2 |
| 75 | 0x5e69b8 | 0x5e69ba | 1 | 2 |
| 76 | 0x5e69bc | 0x5e69c6 | 1 | 2 |
| 77 | 0x5e69c8 | 0x5e69c8 | 2 | 1 |
| 78 | 0x5e69ca | 0x5e69d2 | 5 | 2 |
| 79 | 0x5e69d4 | 0x5e69e8 | 1 | 2 |
| 80 | 0x5e69ee | 0x5e6a08 | 1 | 2 |
| 81 | 0x5e6a0e | 0x5e6a14 | 2 | 2 |
| 82 | 0x5e6a16 | 0x5e6a18 | 1 | 2 |
| 83 | 0x5e6a1e | 0x5e6a28 | 2 | 2 |
| 84 | 0x5e6a2a | 0x5e6a4b | 1 | 1 |
| 85 | 0x5e6a4f | 0x5e6a51 | 2 | 2 |
| 86 | 0x5e6a53 | 0x5e6a68 | 1 | 2 |
| 87 | 0x5e6a6a | 0x5e6a6e | 1 | 1 |
| 88 | 0x5e6a72 | 0x5e6c93 | 3 | 2 |
| 89 | 0x5e6c95 | 0x5e6ca2 | 1 | 2 |
| 90 | 0x5e6ca4 | 0x5e6cc6 | 2 | 1 |
| 91 | 0x5e6cc9 | 0x5e6de8 | 2 | 1 |
| 92 | 0x5e6deb | 0x5e6df3 | 4 | 2 |
| 93 | 0x5e6df9 | 0x5e6e00 | 1 | 2 |
| 94 | 0x5e6e06 | 0x5e6eac | 1 | 1 |
| 95 | 0x5e6eaf | 0x5e6ed8 | 3 | 2 |
| 96 | 0x5e6ede | 0x5e6f16 | 1 | 2 |
| 97 | 0x5e6f18 | 0x5e6f1b | 1 | 2 |
| 98 | 0x5e6f1d | 0x5e6f69 | 1 | 1 |
| 99 | 0x5e6f6c | 0x5e6f92 | 3 | 1 |
| 100 | 0x5e6f95 | 0x5e6fa6 | 2 | 2 |
| 101 | 0x5e6fac | 0x5e717e | 1 | 1 |
| 102 | 0x5e7181 | 0x5e7189 | 2 | 2 |
| 103 | 0x5e718f | 0x5e7196 | 1 | 2 |
| 104 | 0x5e719c | 0x5e71a3 | 1 | 2 |
| 105 | 0x5e71a9 | 0x5e71b0 | 1 | 2 |
| 106 | 0x5e71b2 | 0x5e71be | 1 | 2 |
| 107 | 0x5e71c0 | 0x5e7228 | 1 | 1 |
| 108 | 0x5e722d | 0x5e723e | 6 | 2 |
| 109 | 0x5e7244 | 0x5e7255 | 1 | 2 |
| 110 | 0x5e725b | 0x5e7264 | 1 | 2 |
| 111 | 0x5e726a | 0x5e7271 | 1 | 2 |
| 112 | 0x5e7277 | 0x5e727c | 1 | 2 |
| 113 | 0x5e7283 | 0x5e7283 | 1 | 1 |
| 114 | 0x5e727e | 0x5e7281 | 1 | 1 |
| 115 | 0x5e7286 | 0x5e7294 | 2 | 2 |
| 116 | 0x5e729a | 0x5e72a1 | 1 | 2 |
| 117 | 0x5e72a7 | 0x5e72af | 1 | 2 |
| 118 | 0x5e72b1 | 0x5e72b1 | 1 | 1 |
| 119 | 0x5e72b4 | 0x5e72bb | 2 | 2 |
| 120 | 0x5e72c2 | 0x5e72c2 | 1 | 1 |
| 121 | 0x5e72bd | 0x5e72c0 | 1 | 1 |
| 122 | 0x5e72c7 | 0x5e72e8 | 2 | 2 |
| 123 | 0x5e72ee | 0x5e733d | 1 | 2 |
| 124 | 0x5e733f | 0x5e733f | 1 | 1 |
| 125 | 0x5e7341 | 0x5e734c | 2 | 2 |
| 126 | 0x5e734e | 0x5e7361 | 1 | 2 |
| 127 | 0x5e7363 | 0x5e7363 | 1 | 1 |
| 128 | 0x5e7365 | 0x5e7370 | 2 | 2 |
| 129 | 0x5e7372 | 0x5e737b | 1 | 2 |
| 130 | 0x5e737d | 0x5e7380 | 1 | 2 |
| 131 | 0x5e7382 | 0x5e7385 | 1 | 2 |
| 132 | 0x5e7387 | 0x5e738a | 1 | 2 |
| 133 | 0x5e738c | 0x5e738f | 1 | 2 |
| 134 | 0x5e7391 | 0x5e739f | 1 | 2 |
| 135 | 0x5e73a1 | 0x5e73b1 | 1 | 2 |
| 136 | 0x5e73b3 | 0x5e73b3 | 9 | 1 |
| 137 | 0x5e73b5 | 0x5e73bd | 2 | 2 |
| 138 | 0x5e73c3 | 0x5e73c5 | 1 | 2 |
| 139 | 0x5e73cb | 0x5e73cd | 1 | 1 |
| 140 | 0x5e73d1 | 0x5e73dc | 2 | 2 |
| 141 | 0x5e73e2 | 0x5e73e4 | 1 | 2 |
| 142 | 0x5e73e6 | 0x5e73e8 | 1 | 2 |
| 143 | 0x5e73ee | 0x5e74dc | 2 | 1 |
| 144 | 0x5e74e1 | 0x5e74ed | 3 | 2 |
| 145 | 0x5e74f3 | 0x5e74fb | 10 | 2 |
| 146 | 0x5e7501 | 0x5e7509 | 1 | 2 |
| 147 | 0x5e750f | 0x5e7516 | 1 | 2 |
| 148 | 0x5e751c | 0x5e754d | 1 | 2 |
| 149 | 0x5e7554 | 0x5e7554 | 1 | 1 |
| 150 | 0x5e754f | 0x5e7552 | 1 | 1 |
| 151 | 0x5e7557 | 0x5e7649 | 2 | 1 |
| 152 | 0x5e764e | 0x5e7657 | 4 | 2 |
| 153 | 0x5e7659 | 0x5e7661 | 1 | 2 |
| 154 | 0x5e7663 | 0x5e7669 | 1 | 1 |
| 155 | 0x5e766f | 0x5e7676 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar13` | local | 13 |
| `bVar4` | local | 9 |
| `bVar5` | local | 7 |
| `cVar6` | local | 6 |
| `fStack_10` | local | 163 |
| `fStack_20` | local | 164 |
| `fStack_24` | local | 164 |
| `fStack_28` | local | 164 |
| `fStack_2c` | local | 161 |
| `fStack_30` | local | 161 |
| `fStack_34` | local | 161 |
| `fStack_38` | local | 165 |
| `fStack_3c` | local | 165 |
| `fStack_40` | local | 165 |
| `fStack_44` | local | 163 |
| `fStack_48` | local | 164 |
| `fStack_4c` | local | 165 |
| `fStack_5c` | local | 176 |
| `fStack_60` | local | 169 |
| `fStack_64` | local | 173 |
| `fStack_68` | local | 127 |
| `fStack_6c` | local | 6 |
| `fVar12` | local | 10 |
| `fVar14` | local | 4 |
| `iVar7` | local | 61 |
| `iVar8` | local | 37 |
| `in_ECX` | local | 1 |
| `pfVar9` | local | 8 |
| `piVar2` | local | 1 |
| `psVar3` | local | 1 |
| `puVar11` | local | 6 |
| `uStack_50` | local | 74 |
| `uStack_54` | local | 74 |
| `uStack_58` | local | 74 |
| `uVar10` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x68a8e0, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x67b720, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x601150, 8) |
| call_arg | callee: (ram, 0x601150, 8) |
| call_arg | callee: (ram, 0x678e80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5fe0e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x532b20, 8) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x706ba0, 8) |
| call_arg | callee: (ram, 0x707b40, 8) |
| call_arg | callee: (ram, 0x5df560, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x72c950, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005e65a0["FUN_005e65a0"]
    FUN_006d3db0_caller["FUN_006d3db0"]
    FUN_006d3db0_caller --> FUN_005e65a0
    FUN_00601070_callee["FUN_00601070"]
    FUN_005e65a0 -->|"call"| FUN_00601070_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_005e65a0 -->|"call"| FUN_00601070_callee
    FUN_0068a8e0_callee["FUN_0068a8e0"]
    FUN_005e65a0 -->|"call"| FUN_0068a8e0_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_005e65a0 -->|"call"| FUN_00601110_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_005e65a0 -->|"call"| FUN_00601110_callee
    FUN_0067b720_callee["FUN_0067b720"]
    FUN_005e65a0 -->|"call"| FUN_0067b720_callee
    FUN_00601150_callee["FUN_00601150"]
    FUN_005e65a0 -->|"call"| FUN_00601150_callee
    FUN_00601150_callee["FUN_00601150"]
    FUN_005e65a0 -->|"call"| FUN_00601150_callee
    FUN_00678e80_callee["FUN_00678e80"]
    FUN_005e65a0 -->|"call"| FUN_00678e80_callee
    FUN_005fe0e0_callee["FUN_005fe0e0"]
    FUN_005e65a0 -->|"call"| FUN_005fe0e0_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_005e65a0 -->|"call"| FUN_00532b20_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_005e65a0 -->|"call"| FUN_004c5400_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_005e65a0 -->|"call"| FUN_007f1fd0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e65a0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e65a0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e65a0 -->|"call"| FUN_00681740_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_005e65a0 -->|"call"| FUN_0049ea50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3db0` | `—` | `0x6d3db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601070` | `—` | `0x601070` | `0x5e65af` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5e65c4` | No | No |  |
| `FUN_0068a8e0` | `—` | `0x68a8e0` | `0x5e65cb` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5e65d2` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5e65e2` | No | No |  |
| `FUN_0067b720` | `—` | `0x67b720` | `0x5e65e9` | No | No |  |
| `FUN_00601150` | `—` | `0x601150` | `0x5e65fa` | No | No |  |
| `FUN_00601150` | `—` | `0x601150` | `0x5e660a` | No | No |  |
| `FUN_00678e80` | `—` | `0x678e80` | `0x5e6611` | No | No |  |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` | `0x5e6653` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x5e6664` | No | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x5e66a0` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e66d0` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e6716` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e6734` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e6749` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x5e675e` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x5e676d` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x5e679a` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x5e685f` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5e6866` | No | No |  |
| `FUN_00706ba0` | `—` | `0x706ba0` | `0x5e68a8` | No | No |  |
| `FUN_00707b40` | `—` | `0x707b40` | `0x5e6900` | No | No |  |
| `FUN_005df560` | `—` | `0x5df560` | `0x5e6913` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5e692a` | No | No |  |
| `FUN_0072c950` | `—` | `0x72c950` | `0x5e6980` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x5e698c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e69be` | Yes | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5e69de` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5e69fe` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6a96` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6adf` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6b28` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6b50` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6b58` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6b6a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6b93` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6bdc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6c25` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6c4d` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6c55` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6c67` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6c6f` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6c77` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6c89` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5e6c9b` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6ca7` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6caf` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6cc1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6ced` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6d36` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6d7f` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6da7` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6daf` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6dc1` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6dc9` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6dd1` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6de3` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6e09` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6e11` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6e3b` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6e43` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6e4b` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6e5d` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6e65` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6e6d` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6e82` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6e8d` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6e95` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x5e6ea7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5e6eec` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6f23` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6f2b` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e6f3e` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6f49` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6f51` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e6f64` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6f72` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6f7a` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e6f8d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e6fc2` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e6ff0` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e6ff8` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e700f` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e7017` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e701f` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e7032` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e703a` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e7045` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e7058` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e7060` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e7068` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e707b` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e7083` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e708b` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e709e` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e70a9` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e70b1` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e70c4` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e70cc` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e70d4` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e70e7` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e70ef` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e70fa` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e710d` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e7115` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e711d` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e7130` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e7138` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e7140` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e7153` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e715e` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e7166` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5e7179` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5e71c4` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e71ce` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e71d6` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5e7208` | No | No |  |
| `FUN_0049eb00` | `—` | `0x49eb00` | `0x5e7228` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x5e729a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5e72ce` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5e72d8` | No | No |  |
| `FUN_004c7170` | `—` | `0x4c7170` | `0x5e72ff` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x5e730e` | No | No |  |
| `FUN_005f02c0` | `—` | `0x5f02c0` | `0x5e7398` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x5e73a7` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x5e7415` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x5e743a` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x5e7451` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x5e74dc` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x5e7543` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e756b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e7592` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e75b9` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x5e7649` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3dc7` | FUN_006d3db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3de6` | FUN_006d3db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8a29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
