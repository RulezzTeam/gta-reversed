# Function: `FUN_0073b550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b550` |
| **Signature** | `undefined FUN_0073b550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 157 | **Edges:** 255

```mermaid
flowchart TD
    BB0["Block 0\n0x73b550\n0x73b58c"]
    BB1["Block 1\n0x73b58e\n0x73b597"]
    BB2["Block 2\n0x73b599\n0x73b5ac"]
    BB3["Block 3\n0x73b5b0\n0x73b5bf"]
    BB4["Block 4\n0x73b5c1\n0x73b5c8"]
    BB5["Block 5\n0x73b5ca\n0x73b5d3"]
    BB6["Block 6\n0x73b5d5\n0x73b5e4"]
    BB7["Block 7\n0x73b5e7\n0x73b5e9"]
    BB8["Block 8\n0x73c107\n0x73c120"]
    BB9["Block 9\n0x73b5ef\n0x73b5ff"]
    BB10["Block 10\n0x73b68a\n0x73b6a1"]
    BB11["Block 11\n0x73b605\n0x73b688"]
    BB12["Block 12\n0x73b6a5\n0x73b6bd"]
    BB13["Block 13\n0x73b6bf\n0x73b6c1"]
    BB14["Block 14\n0x73b6c3\n0x73b6c7"]
    BB15["Block 15\n0x73b6cd\n0x73b6d4"]
    BB16["Block 16\n0x73b6d6\n0x73b6d8"]
    BB17["Block 17\n0x73b6da\n0x73b6dc"]
    BB18["Block 18\n0x73b6de\n0x73b705"]
    BB19["Block 19\n0x73b707\n0x73b716"]
    BB20["Block 20\n0x73b719\n0x73b722"]
    BB21["Block 21\n0x73b728\n0x73b72b"]
    BB22["Block 22\n0x73b731\n0x73b740"]
    BB23["Block 23\n0x73b746\n0x73b74e"]
    BB24["Block 24\n0x73b750\n0x73b750"]
    BB25["Block 25\n0x73b752\n0x73b75d"]
    BB26["Block 26\n0x73b75f\n0x73b770"]
    BB27["Block 27\n0x73b772\n0x73b775"]
    BB28["Block 28\n0x73b777\n0x73b788"]
    BB29["Block 29\n0x73b78a\n0x73b790"]
    BB30["Block 30\n0x73b792\n0x73b795"]
    BB31["Block 31\n0x73b797\n0x73b7a8"]
    BB32["Block 32\n0x73b7aa\n0x73b7b2"]
    BB33["Block 33\n0x73b7b4\n0x73b7c8"]
    BB34["Block 34\n0x73b7ca\n0x73b7ca"]
    BB35["Block 35\n0x73b7d2\n0x73b7d5"]
    BB36["Block 36\n0x73b7d7\n0x73b7de"]
    BB37["Block 37\n0x73b7e0\n0x73b7e7"]
    BB38["Block 38\n0x73b7e9\n0x73b7e9"]
    BB39["Block 39\n0x73b7f1\n0x73b7fb"]
    BB40["Block 40\n0x73b7fd\n0x73b7ff"]
    BB41["Block 41\n0x73b801\n0x73b81f"]
    BB42["Block 42\n0x73b821\n0x73b821"]
    BB43["Block 43\n0x73b828\n0x73b831"]
    BB44["Block 44\n0x73b833\n0x73b83f"]
    BB45["Block 45\n0x73b841\n0x73b84a"]
    BB46["Block 46\n0x73b84c\n0x73b858"]
    BB47["Block 47\n0x73b85b\n0x73b864"]
    BB48["Block 48\n0x73bae8\n0x73bb1b"]
    BB49["Block 49\n0x73bb1d\n0x73bb1d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB47
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB47
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB47
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB47
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 107 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b550 | 0x73b58c | 0 | 2 |
| 1 | 0x73b58e | 0x73b597 | 1 | 2 |
| 2 | 0x73b599 | 0x73b5ac | 1 | 1 |
| 3 | 0x73b5b0 | 0x73b5bf | 3 | 2 |
| 4 | 0x73b5c1 | 0x73b5c8 | 1 | 2 |
| 5 | 0x73b5ca | 0x73b5d3 | 1 | 2 |
| 6 | 0x73b5d5 | 0x73b5e4 | 1 | 1 |
| 7 | 0x73b5e7 | 0x73b5e9 | 4 | 2 |
| 8 | 0x73c107 | 0x73c120 | 1 | 1 |
| 9 | 0x73b5ef | 0x73b5ff | 1 | 2 |
| 10 | 0x73b68a | 0x73b6a1 | 1 | 1 |
| 11 | 0x73b605 | 0x73b688 | 1 | 1 |
| 12 | 0x73b6a5 | 0x73b6bd | 2 | 2 |
| 13 | 0x73b6bf | 0x73b6c1 | 1 | 2 |
| 14 | 0x73b6c3 | 0x73b6c7 | 2 | 2 |
| 15 | 0x73b6cd | 0x73b6d4 | 2 | 2 |
| 16 | 0x73b6d6 | 0x73b6d8 | 1 | 2 |
| 17 | 0x73b6da | 0x73b6dc | 1 | 2 |
| 18 | 0x73b6de | 0x73b705 | 3 | 2 |
| 19 | 0x73b707 | 0x73b716 | 1 | 1 |
| 20 | 0x73b719 | 0x73b722 | 3 | 2 |
| 21 | 0x73b728 | 0x73b72b | 1 | 2 |
| 22 | 0x73b731 | 0x73b740 | 1 | 2 |
| 23 | 0x73b746 | 0x73b74e | 1 | 2 |
| 24 | 0x73b750 | 0x73b750 | 1 | 1 |
| 25 | 0x73b752 | 0x73b75d | 2 | 2 |
| 26 | 0x73b75f | 0x73b770 | 1 | 2 |
| 27 | 0x73b772 | 0x73b775 | 2 | 2 |
| 28 | 0x73b777 | 0x73b788 | 1 | 2 |
| 29 | 0x73b78a | 0x73b790 | 1 | 2 |
| 30 | 0x73b792 | 0x73b795 | 3 | 2 |
| 31 | 0x73b797 | 0x73b7a8 | 1 | 2 |
| 32 | 0x73b7aa | 0x73b7b2 | 1 | 2 |
| 33 | 0x73b7b4 | 0x73b7c8 | 1 | 2 |
| 34 | 0x73b7ca | 0x73b7ca | 3 | 1 |
| 35 | 0x73b7d2 | 0x73b7d5 | 5 | 2 |
| 36 | 0x73b7d7 | 0x73b7de | 1 | 2 |
| 37 | 0x73b7e0 | 0x73b7e7 | 1 | 2 |
| 38 | 0x73b7e9 | 0x73b7e9 | 2 | 1 |
| 39 | 0x73b7f1 | 0x73b7fb | 2 | 2 |
| 40 | 0x73b7fd | 0x73b7ff | 1 | 2 |
| 41 | 0x73b801 | 0x73b81f | 1 | 2 |
| 42 | 0x73b821 | 0x73b821 | 1 | 1 |
| 43 | 0x73b828 | 0x73b831 | 5 | 2 |
| 44 | 0x73b833 | 0x73b83f | 1 | 2 |
| 45 | 0x73b841 | 0x73b84a | 2 | 2 |
| 46 | 0x73b84c | 0x73b858 | 1 | 1 |
| 47 | 0x73b85b | 0x73b864 | 7 | 2 |
| 48 | 0x73bae8 | 0x73bb1b | 1 | 2 |
| 49 | 0x73bb1d | 0x73bb1d | 1 | 1 |
| 50 | 0x73bb25 | 0x73bb2e | 2 | 2 |
| 51 | 0x73c009 | 0x73c01b | 1 | 2 |
| 52 | 0x73c01d | 0x73c04b | 1 | 1 |
| 53 | 0x73c050 | 0x73c056 | 2 | 2 |
| 54 | 0x73c058 | 0x73c060 | 1 | 2 |
| 55 | 0x73c062 | 0x73c066 | 1 | 1 |
| 56 | 0x73bb34 | 0x73bb35 | 1 | 2 |
| 57 | 0x73bd2a | 0x73bd2f | 1 | 2 |
| 58 | 0x73bd35 | 0x73bd37 | 1 | 2 |
| 59 | 0x73be69 | 0x73be8a | 2 | 2 |
| 60 | 0x73be8c | 0x73bea1 | 1 | 2 |
| 61 | 0x73bea3 | 0x73beac | 1 | 1 |
| 62 | 0x73beb3 | 0x73bef4 | 3 | 2 |
| 63 | 0x73bef6 | 0x73bf24 | 1 | 1 |
| 64 | 0x73bf29 | 0x73bf46 | 2 | 3 |
| 65 | 0x73bf4d | 0x73bf58 | 1 | 1 |
| 66 | 0x73bf5a | 0x73bf5a | 1 | 1 |
| 67 | 0x73bf65 | 0x73bf6c | 3 | 2 |
| 68 | 0x73bf72 | 0x73bfa2 | 1 | 2 |
| 69 | 0x73bfa9 | 0x73bfa9 | 1 | 1 |
| 70 | 0x73bfa4 | 0x73bfa7 | 1 | 1 |
| 71 | 0x73bfac | 0x73c007 | 2 | 1 |
| 72 | 0x73bd3d | 0x73bd69 | 1 | 2 |
| 73 | 0x73bd6f | 0x73bd78 | 1 | 2 |
| 74 | 0x73bd7e | 0x73bd84 | 1 | 2 |
| 75 | 0x73bd86 | 0x73bdd0 | 1 | 1 |
| 76 | 0x73bdd5 | 0x73bde4 | 2 | 2 |
| 77 | 0x73bdea | 0x73bdea | 1 | 1 |
| 78 | 0x73bdf0 | 0x73bdf4 | 2 | 2 |
| 79 | 0x73bdf6 | 0x73be42 | 1 | 1 |
| 80 | 0x73be47 | 0x73be62 | 2 | 2 |
| 81 | 0x73bb3b | 0x73bb3e | 1 | 2 |
| 82 | 0x73bb44 | 0x73bb56 | 1 | 2 |
| 83 | 0x73bb58 | 0x73bb86 | 1 | 1 |
| 84 | 0x73bb8b | 0x73bb92 | 2 | 2 |
| 85 | 0x73bc09 | 0x73bc0d | 1 | 2 |
| 86 | 0x73bc13 | 0x73bc27 | 1 | 2 |
| 87 | 0x73bc2d | 0x73bc36 | 1 | 2 |
| 88 | 0x73bc38 | 0x73bc46 | 1 | 2 |
| 89 | 0x73bc48 | 0x73bc53 | 1 | 1 |
| 90 | 0x73bc58 | 0x73bc61 | 3 | 2 |
| 91 | 0x73bc67 | 0x73bc76 | 1 | 2 |
| 92 | 0x73bc78 | 0x73bc78 | 1 | 1 |
| 93 | 0x73bc83 | 0x73bc8c | 2 | 2 |
| 94 | 0x73bc8e | 0x73bc9b | 1 | 1 |
| 95 | 0x73bca2 | 0x73bca7 | 2 | 2 |
| 96 | 0x73bcae | 0x73bcae | 1 | 1 |
| 97 | 0x73bca9 | 0x73bcac | 1 | 1 |
| 98 | 0x73bcb1 | 0x73bd07 | 2 | 1 |
| 99 | 0x73bd0c | 0x73bd25 | 4 | 1 |
| 100 | 0x73bb94 | 0x73bba0 | 1 | 2 |
| 101 | 0x73bbc0 | 0x73bbc3 | 1 | 2 |
| 102 | 0x73bbeb | 0x73bc04 | 1 | 1 |
| 103 | 0x73bbc5 | 0x73bbe6 | 1 | 1 |
| 104 | 0x73bba2 | 0x73bbbb | 1 | 1 |
| 105 | 0x73c06e | 0x73c06e | 14 | 0 |
| 106 | 0x73b86a | 0x73b874 | 1 | 2 |
| 107 | 0x73b876 | 0x73b884 | 1 | 2 |
| 108 | 0x73b886 | 0x73b889 | 1 | 2 |
| 109 | 0x73b88b | 0x73b88e | 1 | 2 |
| 110 | 0x73b890 | 0x73b899 | 1 | 2 |
| 111 | 0x73c1bb | 0x73c1cd | 1 | 0 |
| 112 | 0x73b89f | 0x73b8a1 | 5 | 2 |
| 113 | 0x73c1bb | 0x73c1cd | 1 | 0 |
| 114 | 0x73b8a7 | 0x73b8b8 | 1 | 2 |
| 115 | 0x73b8be | 0x73b91d | 1 | 2 |
| 116 | 0x73b91f | 0x73b944 | 1 | 1 |
| 117 | 0x73b949 | 0x73b94e | 2 | 2 |
| 118 | 0x73b955 | 0x73b955 | 1 | 1 |
| 119 | 0x73b950 | 0x73b953 | 1 | 1 |
| 120 | 0x73b958 | 0x73b9ad | 2 | 2 |
| 121 | 0x73b9af | 0x73b9bb | 1 | 1 |
| 122 | 0x73b9c2 | 0x73b9cb | 2 | 2 |
| 123 | 0x73b9cd | 0x73b9d6 | 1 | 2 |
| 124 | 0x73b9d8 | 0x73b9dd | 1 | 2 |
| 125 | 0x73b9e4 | 0x73b9e4 | 1 | 1 |
| 126 | 0x73b9df | 0x73b9e2 | 1 | 1 |
| 127 | 0x73b9e7 | 0x73ba08 | 2 | 2 |
| 128 | 0x73ba0a | 0x73ba13 | 1 | 2 |
| 129 | 0x73ba15 | 0x73ba1e | 1 | 2 |
| 130 | 0x73ba20 | 0x73ba23 | 1 | 2 |
| 131 | 0x73ba25 | 0x73ba25 | 1 | 1 |
| 132 | 0x73ba30 | 0x73ba58 | 7 | 1 |
| 133 | 0x73ba5f | 0x73ba68 | 2 | 2 |
| 134 | 0x73ba6a | 0x73ba73 | 1 | 2 |
| 135 | 0x73ba75 | 0x73ba7e | 1 | 1 |
| 136 | 0x73ba81 | 0x73ba88 | 3 | 2 |
| 137 | 0x73ba8e | 0x73ba97 | 1 | 2 |
| 138 | 0x73ba9d | 0x73baa8 | 1 | 2 |
| 139 | 0x73baaa | 0x73baaa | 1 | 1 |
| 140 | 0x73baac | 0x73bab0 | 2 | 2 |
| 141 | 0x73bab2 | 0x73bac5 | 1 | 2 |
| 142 | 0x73bac7 | 0x73bac7 | 1 | 1 |
| 143 | 0x73bac9 | 0x73bae3 | 3 | 1 |
| 144 | 0x73c123 | 0x73c125 | 4 | 2 |
| 145 | 0x73c12b | 0x73c134 | 1 | 2 |
| 146 | 0x73c13a | 0x73c142 | 1 | 2 |
| 147 | 0x73c144 | 0x73c147 | 1 | 2 |
| 148 | 0x73c149 | 0x73c15b | 2 | 2 |
| 149 | 0x73c15d | 0x73c15d | 1 | 1 |
| 150 | 0x73c160 | 0x73c172 | 2 | 2 |
| 151 | 0x73c174 | 0x73c174 | 1 | 1 |
| 152 | 0x73c177 | 0x73c186 | 2 | 2 |
| 153 | 0x73c18d | 0x73c18d | 1 | 1 |
| 154 | 0x73c188 | 0x73c18b | 1 | 1 |
| 155 | 0x73c190 | 0x73c1b6 | 2 | 1 |
| 156 | 0x73c1bb | 0x73c1cd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_2c` | local | 63 |
| `bVar5` | local | 5 |
| `cVar4` | local | 12 |
| `fStack_48` | local | 41 |
| `fStack_4c` | local | 41 |
| `fStack_50` | local | 90 |
| `fStack_54` | local | 91 |
| `fStack_58` | local | 91 |
| `fStack_5c` | local | 91 |
| `fStack_60` | local | 91 |
| `fStack_64` | local | 91 |
| `fStack_68` | local | 91 |
| `fStack_6c` | local | 41 |
| `fVar1` | local | 1 |
| `fVar16` | local | 8 |
| `iStack_74` | local | 3 |
| `iVar10` | local | 4 |
| `iVar11` | local | 2 |
| `iVar15` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 29 |
| `param_2` | param | 7 |
| `param_3` | param | 6 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar3` | local | 1 |
| `pfVar7` | local | 3 |
| `piStack_70` | local | 85 |
| `piVar13` | local | 7 |
| `piVar14` | local | 3 |
| `piVar2` | local | 1 |
| `piVar8` | local | 13 |
| `puStack_8` | local | 88 |
| `puVar12` | local | 5 |
| `puVar9` | local | 2 |
| `pvStack_c` | local | 89 |
| `uStack_4` | local | 92 |
| `uVar17` | local | 2 |
| `uVar18` | local | 2 |
| `uVar19` | local | 2 |
| `uVar20` | local | 2 |
| `uVar6` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_4 | float * |
| parameter | param_5 | float * |
| parameter | param_2 | int * |
| parameter | param_3 | float * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x726af0, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x55ceb0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x506ec0, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x73a530, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x49eb00, 8) |
| call_arg | callee: (ram, 0x71c0d0, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x59f0c0, 8) |
| call_arg | callee: (ram, 0x49f3d0, 8) |
| call_arg | callee: (ram, 0x5a0d90, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b550["FUN_0073b550"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_0073b550
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_0073b550
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> FUN_0073b550
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073b550 -->|"call"| FUN_00743c60_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0073b550 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073b550 -->|"call"| FUN_00743c60_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0073b550 -->|"call"| FUN_005df8f0_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0073b550 -->|"call"| FUN_00532010_callee
    FUN_00726af0_callee["FUN_00726af0"]
    FUN_0073b550 -->|"call"| FUN_00726af0_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0073b550 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0073b550 -->|"call"| FUN_00558e40_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0073b550 -->|"call"| FUN_0055c180_callee
    None_callee[""]
    FUN_0073b550 --->|"indirect"| None_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_0073b550 -->|"call"| FUN_005f7f40_callee
    FUN_0055ceb0_callee["FUN_0055ceb0"]
    FUN_0073b550 -->|"call"| FUN_0055ceb0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0073b550 -->|"call"| FUN_005df8f0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073b550 -->|"call"| FUN_0059c910_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_0073b550 -->|"call"| FUN_00821e70_callee
    FUN_00506ec0_callee["FUN_00506ec0"]
    FUN_0073b550 -->|"call"| FUN_00506ec0_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_0073b550 -->|"call"| FUN_005def60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_00741c00` | `—` | `0x741c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73b577` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x73b59b` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73b5a4` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x73b5cc` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x73b5df` | No | No |  |
| `FUN_00726af0` | `—` | `0x726af0` | `0x73b6b3` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x73b6e3` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x73b6f1` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x73b711` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73b817` | Yes | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x73b835` | No | No |  |
| `FUN_0055ceb0` | `—` | `0x55ceb0` | `0x73b853` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x73b892` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73b8ed` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x73b928` | No | No |  |
| `FUN_00506ec0` | `—` | `0x506ec0` | `0x73b944` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x73b989` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x73b9cf` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x73b9ee` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x73b9f8` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x73ba50` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x73ba6c` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x73ba79` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x73ba81` | No | No |  |
| `FUN_0049eb00` | `—` | `0x49eb00` | `0x73bade` | No | No |  |
| `FUN_0071c0d0` | `—` | `0x71c0d0` | `0x73bb00` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x73bb4f` | No | No |  |
| `FUN_0059f0c0` | `—` | `0x59f0c0` | `0x73bb63` | No | No |  |
| `FUN_0049f3d0` | `—` | `0x49f3d0` | `0x73bb86` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x73bbb6` | No | Yes | FUN_0040191e |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x73bbe1` | No | Yes | FUN_0040191e |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x73bbff` | No | Yes | FUN_0040191e |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x73bc2f` | No | Yes | FUN_015619f0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73bc4e` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x73bc53` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x73bc5a` | No | Yes | FUN_015619f0 |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x73bcb8` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x73bcd0` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x73bd07` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x73bd20` | No | Yes | FUN_0040191e |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73bd52` | Yes | No |  |
| `FUN_0049f300` | `—` | `0x49f300` | `0x73bd62` | No | No |  |
| `FUN_0061c2e0` | `—` | `0x61c2e0` | `0x73bd93` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x73bdb4` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x73bdd0` | No | No |  |
| `FUN_0061c2e0` | `—` | `0x61c2e0` | `0x73be03` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x73be26` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x73be42` | No | No |  |
| `FUN_006d7c90` | `—` | `0x6d7c90` | `0x73bedd` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x73beed` | No | No |  |
| `FUN_0059f0c0` | `—` | `0x59f0c0` | `0x73bf01` | No | No |  |
| `FUN_0049f3d0` | `—` | `0x49f3d0` | `0x73bf24` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x73bf87` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x73bfb3` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x73bfcb` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x73c002` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x73c014` | No | No |  |
| `FUN_0059f0c0` | `—` | `0x59f0c0` | `0x73c028` | No | No |  |
| `FUN_0049f3d0` | `—` | `0x49f3d0` | `0x73c04b` | No | No |  |
| `FUN_00401705` | `—` | `0x401705` | `0x73c06e` | No | No |  |
| `FUN_00726af0` | `—` | `0x726af0` | `0x73c11b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73c14b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73c162` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73c179` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x73c1ac` | No | No |  |
| `FUN_0053f9a0` | `—` | `0x53f9a0` | `0x73c1b6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x741199` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7411df` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7412df` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741e30` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd92` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
