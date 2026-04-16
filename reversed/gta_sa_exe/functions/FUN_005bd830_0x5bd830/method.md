# Function: `FUN_005bd830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd830` |
| **Signature** | `undefined FUN_005bd830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 173 | **Edges:** 327

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd830\n0x5bd87e"]
    BB1["Block 1\n0x5bd87e\n0x5bd87e"]
    BB2["Block 2\n0x5bd890\n0x5bd89c"]
    BB3["Block 3\n0x5bd89e\n0x5bd89e"]
    BB4["Block 4\n0x5bd89e\n0x5bd89e"]
    BB5["Block 5\n0x5bd8a0\n0x5bd8a0"]
    BB6["Block 6\n0x5bd8a6\n0x5bd8ab"]
    BB7["Block 7\n0x5bd8b1\n0x5bd8bc"]
    BB8["Block 8\n0x5bd9fc\n0x5bd9ff"]
    BB9["Block 9\n0x5bdb90\n0x5bdb93"]
    BB10["Block 10\n0x5bdcc2\n0x5bdccc"]
    BB11["Block 11\n0x5bdcd2\n0x5bdced"]
    BB12["Block 12\n0x5bdcf0\n0x5bdcfd"]
    BB13["Block 13\n0x5be121\n0x5be127"]
    BB14["Block 14\n0x5be115\n0x5be11f"]
    BB15["Block 15\n0x5be109\n0x5be113"]
    BB16["Block 16\n0x5be0fd\n0x5be107"]
    BB17["Block 17\n0x5be0f1\n0x5be0fb"]
    BB18["Block 18\n0x5be0e5\n0x5be0ef"]
    BB19["Block 19\n0x5be0d9\n0x5be0e3"]
    BB20["Block 20\n0x5be0cd\n0x5be0d7"]
    BB21["Block 21\n0x5be0c1\n0x5be0cb"]
    BB22["Block 22\n0x5be0b5\n0x5be0bf"]
    BB23["Block 23\n0x5be0a9\n0x5be0b3"]
    BB24["Block 24\n0x5be09a\n0x5be0a4"]
    BB25["Block 25\n0x5be08b\n0x5be095"]
    BB26["Block 26\n0x5be07c\n0x5be086"]
    BB27["Block 27\n0x5be04d\n0x5be058"]
    BB28["Block 28\n0x5be05e\n0x5be077"]
    BB29["Block 29\n0x5be01e\n0x5be029"]
    BB30["Block 30\n0x5be02f\n0x5be048"]
    BB31["Block 31\n0x5bdfef\n0x5bdffa"]
    BB32["Block 32\n0x5be000\n0x5be019"]
    BB33["Block 33\n0x5bdfc0\n0x5bdfcb"]
    BB34["Block 34\n0x5bdfd1\n0x5bdfea"]
    BB35["Block 35\n0x5bdf91\n0x5bdf9c"]
    BB36["Block 36\n0x5bdfa2\n0x5bdfbb"]
    BB37["Block 37\n0x5bdf62\n0x5bdf6d"]
    BB38["Block 38\n0x5bdf73\n0x5bdf8c"]
    BB39["Block 39\n0x5bdf33\n0x5bdf3e"]
    BB40["Block 40\n0x5bdf44\n0x5bdf5d"]
    BB41["Block 41\n0x5bdf04\n0x5bdf0f"]
    BB42["Block 42\n0x5bdf15\n0x5bdf2e"]
    BB43["Block 43\n0x5bded5\n0x5bdee0"]
    BB44["Block 44\n0x5bdee6\n0x5bdeff"]
    BB45["Block 45\n0x5bdea6\n0x5bdeb1"]
    BB46["Block 46\n0x5bdeb7\n0x5bded0"]
    BB47["Block 47\n0x5bde77\n0x5bde82"]
    BB48["Block 48\n0x5bde88\n0x5bdea1"]
    BB49["Block 49\n0x5bde48\n0x5bde53"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"switch case"| BB49
    BB12 -->|"switch case"| BB47
    BB12 -->|"switch case"| BB45
    BB12 -->|"switch case"| BB43
    BB12 -->|"switch case"| BB41
    BB12 -->|"switch case"| BB39
    BB12 -->|"switch case"| BB37
    BB12 -->|"switch case"| BB35
    BB12 -->|"switch case"| BB33
    BB12 -->|"switch case"| BB31
    BB12 -->|"switch case"| BB29
    BB12 -->|"switch case"| BB27
    BB12 -->|"switch case"| BB26
    BB12 -->|"switch case"| BB25
    BB12 -->|"switch case"| BB24
    BB12 -->|"switch case"| BB23
    BB12 -->|"switch case"| BB22
    BB12 -->|"switch case"| BB21
    BB12 -->|"switch case"| BB20
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    MORE["... 123 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd830 | 0x5bd87e | 0 | 1 |
| 1 | 0x5bd87e | 0x5bd87e | 2 | 2 |
| 2 | 0x5bd890 | 0x5bd89c | 1 | 1 |
| 3 | 0x5bd89e | 0x5bd89e | 2 | 2 |
| 4 | 0x5bd89e | 0x5bd89e | 1 | 2 |
| 5 | 0x5bd8a0 | 0x5bd8a0 | 2 | 2 |
| 6 | 0x5bd8a6 | 0x5bd8ab | 1 | 2 |
| 7 | 0x5bd8b1 | 0x5bd8bc | 1 | 2 |
| 8 | 0x5bd9fc | 0x5bd9ff | 1 | 2 |
| 9 | 0x5bdb90 | 0x5bdb93 | 1 | 2 |
| 10 | 0x5bdcc2 | 0x5bdccc | 1 | 2 |
| 11 | 0x5bdcd2 | 0x5bdced | 1 | 1 |
| 12 | 0x5bdcf0 | 0x5bdcfd | 2 | 36 |
| 13 | 0x5be121 | 0x5be127 | 1 | 1 |
| 14 | 0x5be115 | 0x5be11f | 1 | 1 |
| 15 | 0x5be109 | 0x5be113 | 1 | 1 |
| 16 | 0x5be0fd | 0x5be107 | 1 | 1 |
| 17 | 0x5be0f1 | 0x5be0fb | 1 | 1 |
| 18 | 0x5be0e5 | 0x5be0ef | 1 | 1 |
| 19 | 0x5be0d9 | 0x5be0e3 | 1 | 1 |
| 20 | 0x5be0cd | 0x5be0d7 | 1 | 1 |
| 21 | 0x5be0c1 | 0x5be0cb | 1 | 1 |
| 22 | 0x5be0b5 | 0x5be0bf | 1 | 1 |
| 23 | 0x5be0a9 | 0x5be0b3 | 1 | 1 |
| 24 | 0x5be09a | 0x5be0a4 | 1 | 1 |
| 25 | 0x5be08b | 0x5be095 | 1 | 1 |
| 26 | 0x5be07c | 0x5be086 | 1 | 1 |
| 27 | 0x5be04d | 0x5be058 | 1 | 2 |
| 28 | 0x5be05e | 0x5be077 | 1 | 1 |
| 29 | 0x5be01e | 0x5be029 | 1 | 2 |
| 30 | 0x5be02f | 0x5be048 | 1 | 1 |
| 31 | 0x5bdfef | 0x5bdffa | 1 | 2 |
| 32 | 0x5be000 | 0x5be019 | 1 | 1 |
| 33 | 0x5bdfc0 | 0x5bdfcb | 1 | 2 |
| 34 | 0x5bdfd1 | 0x5bdfea | 1 | 1 |
| 35 | 0x5bdf91 | 0x5bdf9c | 1 | 2 |
| 36 | 0x5bdfa2 | 0x5bdfbb | 1 | 1 |
| 37 | 0x5bdf62 | 0x5bdf6d | 1 | 2 |
| 38 | 0x5bdf73 | 0x5bdf8c | 1 | 1 |
| 39 | 0x5bdf33 | 0x5bdf3e | 1 | 2 |
| 40 | 0x5bdf44 | 0x5bdf5d | 1 | 1 |
| 41 | 0x5bdf04 | 0x5bdf0f | 1 | 2 |
| 42 | 0x5bdf15 | 0x5bdf2e | 1 | 1 |
| 43 | 0x5bded5 | 0x5bdee0 | 1 | 2 |
| 44 | 0x5bdee6 | 0x5bdeff | 1 | 1 |
| 45 | 0x5bdea6 | 0x5bdeb1 | 1 | 2 |
| 46 | 0x5bdeb7 | 0x5bded0 | 1 | 1 |
| 47 | 0x5bde77 | 0x5bde82 | 1 | 2 |
| 48 | 0x5bde88 | 0x5bdea1 | 1 | 1 |
| 49 | 0x5bde48 | 0x5bde53 | 1 | 2 |
| 50 | 0x5bde59 | 0x5bde72 | 1 | 1 |
| 51 | 0x5bde19 | 0x5bde24 | 1 | 2 |
| 52 | 0x5bde2a | 0x5bde43 | 1 | 1 |
| 53 | 0x5bddea | 0x5bddf5 | 1 | 2 |
| 54 | 0x5bddfb | 0x5bde14 | 1 | 1 |
| 55 | 0x5bddbb | 0x5bddc6 | 1 | 2 |
| 56 | 0x5bddcc | 0x5bdde5 | 1 | 1 |
| 57 | 0x5bdd8c | 0x5bdd97 | 1 | 2 |
| 58 | 0x5bdd9d | 0x5bddb6 | 1 | 1 |
| 59 | 0x5bdd5d | 0x5bdd68 | 1 | 2 |
| 60 | 0x5bdd6e | 0x5bdd87 | 1 | 1 |
| 61 | 0x5bdd31 | 0x5bdd3c | 1 | 2 |
| 62 | 0x5bdd42 | 0x5bdd58 | 1 | 1 |
| 63 | 0x5bdd22 | 0x5bdd2c | 1 | 1 |
| 64 | 0x5bdd13 | 0x5bdd1d | 1 | 1 |
| 65 | 0x5bdd04 | 0x5bdd0e | 1 | 1 |
| 66 | 0x5be12c | 0x5be13f | 54 | 2 |
| 67 | 0x5be145 | 0x5be174 | 1 | 0 |
| 68 | 0x5be19d | 0x5be1b8 | 1 | 1 |
| 69 | 0x5be1c0 | 0x5be1cc | 2 | 37 |
| 70 | 0x5be421 | 0x5be427 | 1 | 1 |
| 71 | 0x5be413 | 0x5be41f | 1 | 1 |
| 72 | 0x5be405 | 0x5be411 | 1 | 1 |
| 73 | 0x5be3e9 | 0x5be403 | 1 | 1 |
| 74 | 0x5be3d2 | 0x5be3e7 | 1 | 1 |
| 75 | 0x5be3c4 | 0x5be3d0 | 1 | 1 |
| 76 | 0x5be3b6 | 0x5be3c2 | 1 | 1 |
| 77 | 0x5be3a8 | 0x5be3b4 | 1 | 1 |
| 78 | 0x5be397 | 0x5be3a3 | 1 | 1 |
| 79 | 0x5be386 | 0x5be392 | 1 | 1 |
| 80 | 0x5be375 | 0x5be381 | 1 | 1 |
| 81 | 0x5be364 | 0x5be370 | 1 | 1 |
| 82 | 0x5be353 | 0x5be35f | 1 | 1 |
| 83 | 0x5be342 | 0x5be34e | 1 | 1 |
| 84 | 0x5be331 | 0x5be33d | 1 | 1 |
| 85 | 0x5be320 | 0x5be32c | 1 | 1 |
| 86 | 0x5be307 | 0x5be31b | 1 | 1 |
| 87 | 0x5be2f6 | 0x5be302 | 1 | 1 |
| 88 | 0x5be2e5 | 0x5be2f1 | 1 | 1 |
| 89 | 0x5be2db | 0x5be2e0 | 1 | 1 |
| 90 | 0x5be2d1 | 0x5be2d6 | 1 | 1 |
| 91 | 0x5be2c0 | 0x5be2cc | 1 | 1 |
| 92 | 0x5be2ac | 0x5be2bb | 1 | 1 |
| 93 | 0x5be29b | 0x5be2a7 | 1 | 1 |
| 94 | 0x5be28d | 0x5be296 | 1 | 1 |
| 95 | 0x5be27c | 0x5be288 | 1 | 1 |
| 96 | 0x5be26b | 0x5be277 | 1 | 1 |
| 97 | 0x5be25d | 0x5be266 | 1 | 1 |
| 98 | 0x5be24f | 0x5be258 | 1 | 1 |
| 99 | 0x5be241 | 0x5be24a | 1 | 1 |
| 100 | 0x5be233 | 0x5be23c | 1 | 1 |
| 101 | 0x5be225 | 0x5be22e | 1 | 1 |
| 102 | 0x5be217 | 0x5be220 | 1 | 1 |
| 103 | 0x5be209 | 0x5be212 | 1 | 1 |
| 104 | 0x5be1fb | 0x5be204 | 1 | 1 |
| 105 | 0x5be1d3 | 0x5be1f6 | 1 | 1 |
| 106 | 0x5be430 | 0x5be443 | 37 | 2 |
| 107 | 0x5be449 | 0x5be44c | 1 | 1 |
| 108 | 0x5bdb99 | 0x5bdbbb | 1 | 1 |
| 109 | 0x5bdbc0 | 0x5bdbcd | 2 | 16 |
| 110 | 0x5bdc94 | 0x5bdc9a | 1 | 1 |
| 111 | 0x5bdc89 | 0x5bdc92 | 1 | 1 |
| 112 | 0x5bdc7e | 0x5bdc87 | 1 | 1 |
| 113 | 0x5bdc73 | 0x5bdc7c | 1 | 1 |
| 114 | 0x5bdc68 | 0x5bdc71 | 1 | 1 |
| 115 | 0x5bdc5d | 0x5bdc66 | 1 | 1 |
| 116 | 0x5bdc52 | 0x5bdc5b | 1 | 1 |
| 117 | 0x5bdc47 | 0x5bdc50 | 1 | 1 |
| 118 | 0x5bdc3c | 0x5bdc45 | 1 | 1 |
| 119 | 0x5bdc31 | 0x5bdc3a | 1 | 1 |
| 120 | 0x5bdc26 | 0x5bdc2f | 1 | 1 |
| 121 | 0x5bdc1b | 0x5bdc24 | 1 | 1 |
| 122 | 0x5bdc0d | 0x5bdc16 | 1 | 1 |
| 123 | 0x5bdbff | 0x5bdc08 | 1 | 1 |
| 124 | 0x5bdbd4 | 0x5bdbfa | 1 | 1 |
| 125 | 0x5bdca0 | 0x5bdcb3 | 16 | 2 |
| 126 | 0x5bda05 | 0x5bda2b | 1 | 1 |
| 127 | 0x5bda30 | 0x5bda3d | 2 | 23 |
| 128 | 0x5bdb62 | 0x5bdb68 | 1 | 1 |
| 129 | 0x5bdb57 | 0x5bdb60 | 1 | 1 |
| 130 | 0x5bdb4c | 0x5bdb55 | 1 | 1 |
| 131 | 0x5bdb41 | 0x5bdb4a | 1 | 1 |
| 132 | 0x5bdb36 | 0x5bdb3f | 1 | 1 |
| 133 | 0x5bdb2b | 0x5bdb34 | 1 | 1 |
| 134 | 0x5bdb20 | 0x5bdb29 | 1 | 1 |
| 135 | 0x5bdb15 | 0x5bdb1e | 1 | 1 |
| 136 | 0x5bdb0a | 0x5bdb13 | 1 | 1 |
| 137 | 0x5bdaff | 0x5bdb08 | 1 | 1 |
| 138 | 0x5bdaf4 | 0x5bdafd | 1 | 1 |
| 139 | 0x5bdae9 | 0x5bdaf2 | 1 | 1 |
| 140 | 0x5bdadb | 0x5bdae4 | 1 | 1 |
| 141 | 0x5bdacd | 0x5bdad6 | 1 | 1 |
| 142 | 0x5bdabf | 0x5bdac8 | 1 | 1 |
| 143 | 0x5bdab1 | 0x5bdaba | 1 | 1 |
| 144 | 0x5bdaa3 | 0x5bdaac | 1 | 1 |
| 145 | 0x5bda95 | 0x5bda9e | 1 | 1 |
| 146 | 0x5bda87 | 0x5bda90 | 1 | 1 |
| 147 | 0x5bda79 | 0x5bda82 | 1 | 1 |
| 148 | 0x5bda6b | 0x5bda74 | 1 | 1 |
| 149 | 0x5bda44 | 0x5bda66 | 1 | 1 |
| 150 | 0x5bdb6e | 0x5bdb81 | 23 | 2 |
| 151 | 0x5bd8c2 | 0x5bd8e5 | 1 | 1 |
| 152 | 0x5bd8e8 | 0x5bd8f5 | 2 | 17 |
| 153 | 0x5bd9c6 | 0x5bd9cc | 1 | 1 |
| 154 | 0x5bd9bb | 0x5bd9c4 | 1 | 1 |
| 155 | 0x5bd9b0 | 0x5bd9b9 | 1 | 1 |
| 156 | 0x5bd9a5 | 0x5bd9ae | 1 | 1 |
| 157 | 0x5bd99a | 0x5bd9a3 | 1 | 1 |
| 158 | 0x5bd98f | 0x5bd998 | 1 | 1 |
| 159 | 0x5bd984 | 0x5bd98d | 1 | 1 |
| 160 | 0x5bd979 | 0x5bd982 | 1 | 1 |
| 161 | 0x5bd96e | 0x5bd977 | 1 | 1 |
| 162 | 0x5bd963 | 0x5bd96c | 1 | 1 |
| 163 | 0x5bd958 | 0x5bd961 | 1 | 1 |
| 164 | 0x5bd94d | 0x5bd956 | 1 | 1 |
| 165 | 0x5bd93f | 0x5bd948 | 1 | 1 |
| 166 | 0x5bd931 | 0x5bd93a | 1 | 1 |
| 167 | 0x5bd923 | 0x5bd92c | 1 | 1 |
| 168 | 0x5bd8fc | 0x5bd91e | 1 | 1 |
| 169 | 0x5bd9d2 | 0x5bd9e5 | 17 | 2 |
| 170 | 0x5bd9eb | 0x5bd9f7 | 1 | 1 |
| 171 | 0x5be451 | 0x5be460 | 5 | 1 |
| 172 | 0x5be468 | 0x5be47d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar17` | local | 4 |
| `cVar1` | local | 1 |
| `cVar10` | local | 11 |
| `dVar18` | local | 87 |
| `fStack_98` | local | 192 |
| `fStack_9c` | local | 192 |
| `fStack_a0` | local | 192 |
| `fStack_a4` | local | 192 |
| `fStack_a8` | local | 192 |
| `fStack_ac` | local | 192 |
| `fStack_b0` | local | 192 |
| `fStack_b4` | local | 192 |
| `fStack_b8` | local | 192 |
| `fStack_bc` | local | 192 |
| `fStack_c0` | local | 192 |
| `fStack_c4` | local | 192 |
| `fStack_c8` | local | 192 |
| `iStack_e8` | local | 113 |
| `iVar4` | local | 3 |
| `iVar9` | local | 6 |
| `lStack_cc` | local | 192 |
| `lStack_d0` | local | 192 |
| `lStack_d4` | local | 192 |
| `lVar16` | local | 11 |
| `lVar7` | local | 18 |
| `pFStack_d8` | local | 190 |
| `pFVar2` | local | 1 |
| `pcVar12` | local | 3 |
| `pcVar15` | local | 3 |
| `pcVar3` | local | 18 |
| `piStack_dc` | local | 189 |
| `piStack_e0` | local | 190 |
| `piVar11` | local | 6 |
| `piVar13` | local | 14 |
| `puStack_e4` | local | 189 |
| `puVar6` | local | 10 |
| `uStack_ea` | local | 193 |
| `uStack_ec` | local | 193 |
| `uStack_ee` | local | 193 |
| `uStack_f0` | local | 193 |
| `uStack_f2` | local | 193 |
| `uStack_f4` | local | 193 |
| `uStack_f6` | local | 78 |
| `uStack_f8` | local | 78 |
| `uStack_fa` | local | 193 |
| `uStack_fc` | local | 193 |
| `uVar14` | local | 21 |
| `uVar5` | local | 1 |
| `uVar8` | local | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x6f4f30, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bd830["FUN_005bd830"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_005bd830
    FUN_005bf3d0_caller["FUN_005bf3d0"]
    FUN_005bf3d0_caller --> FUN_005bd830
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bd830 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bd830 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bd830 -->|"call"| FUN_005387d0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bd830 -->|"call"| FUN_00536f80_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005bd830 -->|"call"| FUN_0082244b_callee
    FUN_006f4f30_callee["FUN_006f4f30"]
    FUN_005bd830 -->|"call"| FUN_006f4f30_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
    _atof_callee["_atof"]
    FUN_005bd830 -->|"call"| _atof_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |
| `FUN_005bf3d0` | `—` | `0x5bf3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bd841` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bd850` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bd860` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bd874` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bd8d8` | No | No |  |
| `FUN_006f4f30` | `—` | `0x6f4f30` | `0x5bd90b` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd924` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd932` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd940` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd94e` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd959` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd964` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd96f` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd97a` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd985` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd990` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd99b` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd9a6` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd9b1` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd9bc` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bd9c7` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bd9d9` | No | No |  |
| `FUN_006f5290` | `—` | `0x6f5290` | `0x5bd9f2` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bda1b` | No | No |  |
| `FUN_006f4f30` | `—` | `0x6f4f30` | `0x5bda53` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bda6c` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bda7a` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bda88` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bda96` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdaa4` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdab2` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdac0` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdace` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdadc` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdaea` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdaf5` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb00` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb0b` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb16` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb21` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb2c` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb37` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb42` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb4d` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb58` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdb63` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bdb75` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bdbaf` | No | No |  |
| `FUN_006f4f30` | `—` | `0x6f4f30` | `0x5bdbe7` | No | No |  |
| `FUN_006f5300` | `—` | `0x6f5300` | `0x5bdbf1` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc00` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc0e` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc1c` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc27` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc32` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc3d` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc48` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc53` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc5e` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc69` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc74` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc7f` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc8a` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bdc95` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bdca7` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bdce1` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdd05` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5bdd14` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5bdd23` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5bdd32` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdd49` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdd51` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdd5e` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdd78` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdd80` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdd8d` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdda7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bddaf` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bddbc` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bddd6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bddde` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bddeb` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bde05` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bde0d` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bde1a` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bde34` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bde3c` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bde49` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bde63` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bde6b` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bde78` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bde92` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bde9a` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdea7` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdec1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdec9` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bded6` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdef0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdef8` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdf05` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdf1f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdf27` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdf34` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdf4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdf56` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdf63` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdf7d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdf85` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdf92` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdfac` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdfb4` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdfc1` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5bdfdb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bdfe3` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bdff0` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5be00a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5be012` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be01f` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5be039` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5be041` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be04e` | No | Yes | _atol |
| `FUN_00470000` | `—` | `0x470000` | `0x5be068` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5be070` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be07d` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be08c` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be09b` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0aa` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0b6` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0c2` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0ce` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0da` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0e6` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0f2` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be0fe` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be10a` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be116` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be122` | No | Yes | _atol |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5be133` | No | No |  |
| `FUN_005bd420` | `—` | `0x5bd420` | `0x5be149` | No | No |  |
| `FUN_00408262` | `—` | `0x408262` | `0x5be174` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5be1ac` | No | No |  |
| `FUN_006f4f30` | `—` | `0x6f4f30` | `0x5be1e2` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be1fc` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be20a` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be218` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be226` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be234` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be242` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be250` | No | Yes | _atol |
| `_atof` | `—` | `0x823cee` | `0x5be25e` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be26c` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be27d` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be28e` | No | Yes | _atol |
| `_atof` | `—` | `0x823cee` | `0x5be29c` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be2ad` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be2c1` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be2e6` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be2f7` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be308` | No | Yes | _atol |
| `_atof` | `—` | `0x823cee` | `0x5be321` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be332` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be343` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be354` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be365` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be376` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be387` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be398` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be3a9` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5be3b7` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be3c5` | No | Yes | _atol |
| `_sscanf` | `—` | `0x8220ad` | `0x5be3df` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5be3f6` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5be406` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5be414` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5be422` | No | Yes | _atol |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5be437` | No | No |  |
| `FUN_006f5080` | `—` | `0x6f5080` | `0x5be44c` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5be456` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5be46d` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfa9a` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf3d3` | FUN_005bf3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
