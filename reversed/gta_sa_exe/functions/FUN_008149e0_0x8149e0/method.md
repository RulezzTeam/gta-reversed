# Function: `FUN_008149e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8149e0` |
| **Signature** | `undefined FUN_008149e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 153 | **Edges:** 224

```mermaid
flowchart TD
    BB0["Block 0\n0x8149e0\n0x814a08"]
    BB1["Block 1\n0x814a0a\n0x814a11"]
    BB2["Block 2\n0x814a14\n0x814a4f"]
    BB3["Block 3\n0x814a4f\n0x814a4f"]
    BB4["Block 4\n0x814a51\n0x814a5a"]
    BB5["Block 5\n0x814b28\n0x814b2a"]
    BB6["Block 6\n0x814b30\n0x814b36"]
    BB7["Block 7\n0x814b38\n0x814b3b"]
    BB8["Block 8\n0x814b3d\n0x814b40"]
    BB9["Block 9\n0x814b46\n0x814b90"]
    BB10["Block 10\n0x814a60\n0x814a64"]
    BB11["Block 11\n0x814a66\n0x814a80"]
    BB12["Block 12\n0x814a85\n0x814aac"]
    BB13["Block 13\n0x814ab0\n0x814ac9"]
    BB14["Block 14\n0x814acb\n0x814acf"]
    BB15["Block 15\n0x814ad1\n0x814aff"]
    BB16["Block 16\n0x814b03\n0x814b0b"]
    BB17["Block 17\n0x814b0d\n0x814b0d"]
    BB18["Block 18\n0x814b0f\n0x814b18"]
    BB19["Block 19\n0x814b1a\n0x814b23"]
    BB20["Block 20\n0x814b25\n0x814b26"]
    BB21["Block 21\n0x814b95\n0x814bcc"]
    BB22["Block 22\n0x814bd0\n0x814bd8"]
    BB23["Block 23\n0x814bda\n0x814be3"]
    BB24["Block 24\n0x814be5\n0x814bec"]
    BB25["Block 25\n0x814bee\n0x814bef"]
    BB26["Block 26\n0x814bf1\n0x814bfa"]
    BB27["Block 27\n0x814c36\n0x814c36"]
    BB28["Block 28\n0x814bfc\n0x814c34"]
    BB29["Block 29\n0x814c3e\n0x814c40"]
    BB30["Block 30\n0x814c42\n0x814c49"]
    BB31["Block 31\n0x814c4b\n0x814c54"]
    BB32["Block 32\n0x814c56\n0x814c5d"]
    BB33["Block 33\n0x814c5f\n0x814c60"]
    BB34["Block 34\n0x814c62\n0x814c69"]
    BB35["Block 35\n0x814c9f\n0x814c9f"]
    BB36["Block 36\n0x814c6b\n0x814c9d"]
    BB37["Block 37\n0x814caa\n0x814caa"]
    BB38["Block 38\n0x814cac\n0x814cb4"]
    BB39["Block 39\n0x814cb6\n0x814cbf"]
    BB40["Block 40\n0x814cc1\n0x814cc2"]
    BB41["Block 41\n0x814cc4\n0x814d00"]
    BB42["Block 42\n0x814d02\n0x814d09"]
    BB43["Block 43\n0x814d0b\n0x814d14"]
    BB44["Block 44\n0x814d16\n0x814d1d"]
    BB45["Block 45\n0x814d1f\n0x814d20"]
    BB46["Block 46\n0x814d22\n0x814d2b"]
    BB47["Block 47\n0x814d31\n0x814d61"]
    BB48["Block 48\n0x814d67\n0x814d80"]
    BB49["Block 49\n0x814d91\n0x814d96"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB3
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB18
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB22
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB30
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB38
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB42
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 103 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8149e0 | 0x814a08 | 0 | 2 |
| 1 | 0x814a0a | 0x814a11 | 1 | 1 |
| 2 | 0x814a14 | 0x814a4f | 2 | 1 |
| 3 | 0x814a4f | 0x814a4f | 2 | 2 |
| 4 | 0x814a51 | 0x814a5a | 1 | 2 |
| 5 | 0x814b28 | 0x814b2a | 1 | 2 |
| 6 | 0x814b30 | 0x814b36 | 1 | 2 |
| 7 | 0x814b38 | 0x814b3b | 1 | 2 |
| 8 | 0x814b3d | 0x814b40 | 1 | 2 |
| 9 | 0x814b46 | 0x814b90 | 3 | 1 |
| 10 | 0x814a60 | 0x814a64 | 1 | 1 |
| 11 | 0x814a66 | 0x814a80 | 3 | 1 |
| 12 | 0x814a85 | 0x814aac | 2 | 1 |
| 13 | 0x814ab0 | 0x814ac9 | 2 | 2 |
| 14 | 0x814acb | 0x814acf | 1 | 2 |
| 15 | 0x814ad1 | 0x814aff | 1 | 1 |
| 16 | 0x814b03 | 0x814b0b | 3 | 2 |
| 17 | 0x814b0d | 0x814b0d | 1 | 1 |
| 18 | 0x814b0f | 0x814b18 | 2 | 2 |
| 19 | 0x814b1a | 0x814b23 | 1 | 2 |
| 20 | 0x814b25 | 0x814b26 | 2 | 1 |
| 21 | 0x814b95 | 0x814bcc | 1 | 1 |
| 22 | 0x814bd0 | 0x814bd8 | 2 | 2 |
| 23 | 0x814bda | 0x814be3 | 1 | 2 |
| 24 | 0x814be5 | 0x814bec | 2 | 2 |
| 25 | 0x814bee | 0x814bef | 1 | 1 |
| 26 | 0x814bf1 | 0x814bfa | 2 | 2 |
| 27 | 0x814c36 | 0x814c36 | 1 | 1 |
| 28 | 0x814bfc | 0x814c34 | 1 | 1 |
| 29 | 0x814c3e | 0x814c40 | 2 | 1 |
| 30 | 0x814c42 | 0x814c49 | 2 | 2 |
| 31 | 0x814c4b | 0x814c54 | 1 | 2 |
| 32 | 0x814c56 | 0x814c5d | 2 | 2 |
| 33 | 0x814c5f | 0x814c60 | 1 | 1 |
| 34 | 0x814c62 | 0x814c69 | 2 | 2 |
| 35 | 0x814c9f | 0x814c9f | 1 | 1 |
| 36 | 0x814c6b | 0x814c9d | 1 | 1 |
| 37 | 0x814caa | 0x814caa | 2 | 1 |
| 38 | 0x814cac | 0x814cb4 | 2 | 2 |
| 39 | 0x814cb6 | 0x814cbf | 1 | 2 |
| 40 | 0x814cc1 | 0x814cc2 | 2 | 1 |
| 41 | 0x814cc4 | 0x814d00 | 1 | 1 |
| 42 | 0x814d02 | 0x814d09 | 2 | 2 |
| 43 | 0x814d0b | 0x814d14 | 1 | 2 |
| 44 | 0x814d16 | 0x814d1d | 2 | 2 |
| 45 | 0x814d1f | 0x814d20 | 1 | 1 |
| 46 | 0x814d22 | 0x814d2b | 2 | 2 |
| 47 | 0x814d31 | 0x814d61 | 1 | 2 |
| 48 | 0x814d67 | 0x814d80 | 1 | 2 |
| 49 | 0x814d91 | 0x814d96 | 2 | 2 |
| 50 | 0x814dbb | 0x814ddc | 1 | 1 |
| 51 | 0x814d98 | 0x814db9 | 1 | 1 |
| 52 | 0x814ddf | 0x814de4 | 2 | 2 |
| 53 | 0x814dfe | 0x814e1b | 1 | 1 |
| 54 | 0x814de6 | 0x814dfc | 1 | 1 |
| 55 | 0x814e1e | 0x814e20 | 2 | 2 |
| 56 | 0x814e6a | 0x814e7a | 1 | 1 |
| 57 | 0x814e22 | 0x814e27 | 1 | 2 |
| 58 | 0x814e48 | 0x814e68 | 1 | 1 |
| 59 | 0x814e29 | 0x814e46 | 1 | 1 |
| 60 | 0x814e82 | 0x814e87 | 3 | 2 |
| 61 | 0x814ea6 | 0x814ebd | 1 | 1 |
| 62 | 0x814e89 | 0x814ea4 | 1 | 1 |
| 63 | 0x814ec0 | 0x814fc5 | 2 | 2 |
| 64 | 0x814fdb | 0x814fe0 | 1 | 1 |
| 65 | 0x814fc7 | 0x814fd9 | 1 | 1 |
| 66 | 0x814fe3 | 0x814fef | 2 | 2 |
| 67 | 0x815005 | 0x815005 | 1 | 1 |
| 68 | 0x814ff1 | 0x815003 | 1 | 1 |
| 69 | 0x81500c | 0x81504a | 2 | 2 |
| 70 | 0x815055 | 0x81505a | 2 | 2 |
| 71 | 0x815679 | 0x81568f | 1 | 2 |
| 72 | 0x8156a8 | 0x8156b5 | 2 | 2 |
| 73 | 0x8156f1 | 0x8156f4 | 1 | 2 |
| 74 | 0x8156f6 | 0x8156fb | 1 | 2 |
| 75 | 0x81571e | 0x815725 | 1 | 2 |
| 76 | 0x815727 | 0x81572b | 1 | 1 |
| 77 | 0x81572c | 0x81572c | 2 | 2 |
| 78 | 0x815736 | 0x815739 | 1 | 1 |
| 79 | 0x81572e | 0x815734 | 1 | 1 |
| 80 | 0x8156fd | 0x815705 | 1 | 2 |
| 81 | 0x815707 | 0x81570b | 1 | 1 |
| 82 | 0x81570c | 0x81570c | 2 | 2 |
| 83 | 0x815716 | 0x81571c | 1 | 1 |
| 84 | 0x81570e | 0x815714 | 1 | 1 |
| 85 | 0x8156b7 | 0x8156ef | 1 | 1 |
| 86 | 0x81573c | 0x815741 | 6 | 2 |
| 87 | 0x8157b2 | 0x81580f | 1 | 1 |
| 88 | 0x815743 | 0x8157b0 | 1 | 1 |
| 89 | 0x815812 | 0x81581b | 2 | 2 |
| 90 | 0x815869 | 0x8158b8 | 1 | 1 |
| 91 | 0x81581d | 0x815867 | 1 | 1 |
| 92 | 0x8158bb | 0x8158c1 | 2 | 2 |
| 93 | 0x81590b | 0x81591b | 1 | 1 |
| 94 | 0x8158c3 | 0x8158c8 | 1 | 2 |
| 95 | 0x8158e9 | 0x815909 | 1 | 1 |
| 96 | 0x8158ca | 0x8158e7 | 1 | 1 |
| 97 | 0x815923 | 0x815b54 | 3 | 2 |
| 98 | 0x815b6d | 0x815b75 | 1 | 1 |
| 99 | 0x815b56 | 0x815b6b | 1 | 1 |
| 100 | 0x815b78 | 0x815b81 | 2 | 2 |
| 101 | 0x815b95 | 0x815b95 | 1 | 1 |
| 102 | 0x815b83 | 0x815b93 | 1 | 1 |
| 103 | 0x815b9c | 0x815bd1 | 2 | 2 |
| 104 | 0x815060 | 0x815089 | 1 | 1 |
| 105 | 0x81508c | 0x81508c | 2 | 2 |
| 106 | 0x81508c | 0x81508c | 1 | 1 |
| 107 | 0x81508e | 0x81509a | 1 | 1 |
| 108 | 0x81509f | 0x81509f | 2 | 2 |
| 109 | 0x81509f | 0x81509f | 1 | 1 |
| 110 | 0x8150a1 | 0x8150d1 | 1 | 2 |
| 111 | 0x8150ea | 0x8150f8 | 2 | 2 |
| 112 | 0x8150fe | 0x81510b | 1 | 2 |
| 113 | 0x815146 | 0x815149 | 1 | 2 |
| 114 | 0x81514b | 0x81514e | 1 | 2 |
| 115 | 0x815171 | 0x815178 | 1 | 2 |
| 116 | 0x81517a | 0x81517e | 1 | 1 |
| 117 | 0x81517f | 0x81517f | 2 | 2 |
| 118 | 0x815189 | 0x81518c | 1 | 1 |
| 119 | 0x815181 | 0x815187 | 1 | 1 |
| 120 | 0x815150 | 0x815158 | 1 | 2 |
| 121 | 0x81515a | 0x81515e | 1 | 1 |
| 122 | 0x81515f | 0x81515f | 2 | 2 |
| 123 | 0x815169 | 0x81516f | 1 | 1 |
| 124 | 0x815161 | 0x815167 | 1 | 1 |
| 125 | 0x81518f | 0x815197 | 4 | 1 |
| 126 | 0x81510d | 0x815144 | 1 | 1 |
| 127 | 0x81519b | 0x81519d | 2 | 1 |
| 128 | 0x8151a1 | 0x8151a6 | 2 | 2 |
| 129 | 0x815215 | 0x81526a | 1 | 1 |
| 130 | 0x8151a8 | 0x815213 | 1 | 1 |
| 131 | 0x81526d | 0x815272 | 2 | 2 |
| 132 | 0x8152c9 | 0x815321 | 1 | 1 |
| 133 | 0x815274 | 0x8152c7 | 1 | 1 |
| 134 | 0x815324 | 0x81532a | 2 | 2 |
| 135 | 0x815374 | 0x815384 | 1 | 1 |
| 136 | 0x81532c | 0x815331 | 1 | 2 |
| 137 | 0x815352 | 0x815372 | 1 | 1 |
| 138 | 0x815333 | 0x815350 | 1 | 1 |
| 139 | 0x81538c | 0x8155bf | 3 | 2 |
| 140 | 0x8155d8 | 0x8155de | 1 | 1 |
| 141 | 0x8155c1 | 0x8155d6 | 1 | 1 |
| 142 | 0x8155e1 | 0x8155ea | 2 | 2 |
| 143 | 0x8155fe | 0x8155fe | 1 | 1 |
| 144 | 0x8155ec | 0x8155fc | 1 | 1 |
| 145 | 0x815605 | 0x815637 | 2 | 1 |
| 146 | 0x81563e | 0x815649 | 2 | 2 |
| 147 | 0x81565a | 0x815674 | 2 | 1 |
| 148 | 0x815bd7 | 0x815be6 | 5 | 1 |
| 149 | 0x815be7 | 0x815bf0 | 2 | 2 |
| 150 | 0x815bf2 | 0x815bff | 1 | 1 |
| 151 | 0x815c03 | 0x815c0b | 2 | 2 |
| 152 | 0x815c0d | 0x815c19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar20` | local | 12 |
| `cVar1` | local | 1 |
| `fStack_120` | local | 62 |
| `fStack_128` | local | 60 |
| `fStack_134` | local | 59 |
| `fStack_138` | local | 35 |
| `fStack_13c` | local | 59 |
| `fStack_140` | local | 59 |
| `fStack_148` | local | 60 |
| `fStack_14c` | local | 59 |
| `fStack_150` | local | 59 |
| `fStack_154` | local | 60 |
| `fStack_158` | local | 60 |
| `fStack_15c` | local | 59 |
| `fStack_160` | local | 60 |
| `fStack_164` | local | 60 |
| `fStack_168` | local | 60 |
| `fStack_16c` | local | 60 |
| `fStack_170` | local | 62 |
| `fStack_174` | local | 60 |
| `fStack_178` | local | 60 |
| `fStack_17c` | local | 60 |
| `fStack_184` | local | 59 |
| `fStack_188` | local | 60 |
| `fStack_18c` | local | 60 |
| `fStack_190` | local | 61 |
| `fStack_198` | local | 61 |
| `fStack_19c` | local | 59 |
| `fStack_1a0` | local | 60 |
| `fStack_1a4` | local | 63 |
| `fStack_1b0` | local | 49 |
| `fStack_1bc` | local | 48 |
| `fStack_1c0` | local | 59 |
| `fStack_1c4` | local | 59 |
| `fStack_1c8` | local | 59 |
| `fStack_1cc` | local | 60 |
| `fStack_1d0` | local | 60 |
| `fStack_1d4` | local | 48 |
| `fStack_1d8` | local | 61 |
| `fStack_1dc` | local | 61 |
| `fStack_1e0` | local | 61 |
| `fStack_1e4` | local | 62 |
| `fStack_1e8` | local | 61 |
| `fStack_1ec` | local | 62 |
| `fStack_1f0` | local | 62 |
| `fVar14` | local | 13 |
| `fVar19` | local | 17 |
| `fVar21` | local | 4 |
| `fVar22` | local | 3 |
| `fVar23` | local | 2 |
| `fVar24` | local | 2 |
| `fVar26` | local | 20 |
| `fVar28` | local | 7 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iStack_14` | local | 29 |
| `iStack_180` | local | 50 |
| `iStack_1ac` | local | 47 |
| `iStack_1b4` | local | 47 |
| `iStack_1c` | local | 29 |
| `iStack_8` | local | 56 |
| `iVar12` | local | 9 |
| `iVar15` | local | 9 |
| `iVar27` | local | 3 |
| `iVar8` | local | 31 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pfStack_4` | local | 14 |
| `pfVar13` | local | 15 |
| `piVar4` | local | 3 |
| `piVar9` | local | 1 |
| `puStack_194` | local | 61 |
| `puStack_1a8` | local | 59 |
| `puVar10` | local | 8 |
| `puVar17` | local | 6 |
| `uStack_144` | local | 59 |
| `uStack_1b8` | local | 47 |
| `uVar11` | local | 16 |
| `uVar16` | local | 6 |
| `uVar18` | local | 6 |
| `uVar2` | local | 3 |
| `uVar25` | local | 16 |
| `uVar3` | local | 3 |
| `unaff_EBX` | local | 10 |
| `unaff_EDI` | local | 6 |
| `unaff_ESI` | local | 9 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fa4f0, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7edd60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7eddc0, 8) |
| call_arg | callee: (ram, 0x7551f0, 8) |
| call_arg | callee: (ram, 0x7555e0, 8) |
| call_arg | callee: (ram, 0x7551f0, 8) |
| call_arg | callee: (ram, 0x7551f0, 8) |
| call_arg | callee: (ram, 0x7edb90, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_008149e0["FUN_008149e0"]
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_008149e0
    FUN_007fa4f0_callee["FUN_007fa4f0"]
    FUN_008149e0 -->|"call"| FUN_007fa4f0_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_008149e0 -->|"call"| FUN_007f2070_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_008149e0 -->|"call"| FUN_007f0990_callee
    FUN_007edd60_callee["FUN_007edd60"]
    FUN_008149e0 -->|"call"| FUN_007edd60_callee
    None_callee[""]
    FUN_008149e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008149e0 --->|"indirect"| None_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_008149e0 -->|"call"| FUN_007f0990_callee
    FUN_007eddc0_callee["FUN_007eddc0"]
    FUN_008149e0 -->|"call"| FUN_007eddc0_callee
    FUN_007551f0_callee["FUN_007551f0"]
    FUN_008149e0 -->|"call"| FUN_007551f0_callee
    FUN_007555e0_callee["FUN_007555e0"]
    FUN_008149e0 -->|"call"| FUN_007555e0_callee
    FUN_007551f0_callee["FUN_007551f0"]
    FUN_008149e0 -->|"call"| FUN_007551f0_callee
    FUN_007551f0_callee["FUN_007551f0"]
    FUN_008149e0 -->|"call"| FUN_007551f0_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_008149e0 -->|"call"| FUN_007edb90_callee
    None_callee[""]
    FUN_008149e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008149e0 --->|"indirect"| None_callee
    FUN_007551f0_callee["FUN_007551f0"]
    FUN_008149e0 -->|"call"| FUN_007551f0_callee
    FUN_007551f0_callee["FUN_007551f0"]
    FUN_008149e0 -->|"call"| FUN_007551f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00814460` | `—` | `0x814460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fa4f0` | `—` | `0x7fa4f0` | `0x814a24` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x814a39` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x814a67` | No | No |  |
| `FUN_007edd60` | `—` | `0x7edd60` | `0x814a80` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814aa2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814afc` | Yes | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x814b47` | No | No |  |
| `FUN_007eddc0` | `—` | `0x7eddc0` | `0x814b8b` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x814dd3` | No | No |  |
| `FUN_007555e0` | `—` | `0x7555e0` | `0x814e12` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x814e5c` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x814eb8` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x814f0d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x815075` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8150c6` | Yes | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x81522d` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x815249` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x815265` | No | No |  |
| `FUN_007555e0` | `—` | `0x7555e0` | `0x8152e4` | No | No |  |
| `FUN_007555e0` | `—` | `0x7555e0` | `0x815300` | No | No |  |
| `FUN_007555e0` | `—` | `0x7555e0` | `0x81531c` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x81536a` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x8153d9` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x8154ff` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x815661` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x81566b` | Yes | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x8157ca` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x8157ea` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x81580a` | No | No |  |
| `FUN_007555e0` | `—` | `0x7555e0` | `0x81587b` | No | No |  |
| `FUN_007555e0` | `—` | `0x7555e0` | `0x815897` | No | No |  |
| `FUN_007555e0` | `—` | `0x7555e0` | `0x8158b3` | No | No |  |
| `FUN_007551f0` | `—` | `0x7551f0` | `0x815901` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x815970` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x815a96` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x815bfc` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97b24` | `0xc97b24` | .data | 16 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8144c0` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
