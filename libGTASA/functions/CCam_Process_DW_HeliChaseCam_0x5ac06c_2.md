_Part 2 of 2_ | [Previous part](CCam_Process_DW_HeliChaseCam_0x5ac06c.md)

---

    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB52
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB64
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB59
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ac06c | 0x5ac0b4 | 0 | 2 |
| 1 | 0x5ac0b8 | 0x5ac0c4 | 1 | 2 |
| 2 | 0x5ac630 | 0x5ac660 | 2 | 0 |
| 3 | 0x5ac0c8 | 0x5ac15c | 1 | 2 |
| 4 | 0x5ac160 | 0x5ac180 | 1 | 2 |
| 5 | 0x5ac184 | 0x5ac3c8 | 2 | 2 |
| 6 | 0x5ac3cc | 0x5ac410 | 1 | 1 |
| 7 | 0x5ac414 | 0x5ac480 | 2 | 2 |
| 8 | 0x5ac480 | 0x5ac480 | 1 | 1 |
| 9 | 0x5ac484 | 0x5ac4d4 | 2 | 2 |
| 10 | 0x5ac4d4 | 0x5ac4d4 | 1 | 1 |
| 11 | 0x5ac4d8 | 0x5ac508 | 2 | 2 |
| 12 | 0x5ac50c | 0x5ac558 | 1 | 2 |
| 13 | 0x5ac5e8 | 0x5ac61c | 1 | 1 |
| 14 | 0x5ac55c | 0x5ac568 | 2 | 2 |
| 15 | 0x5ac56c | 0x5ac660 | 2 | 0 |
| 16 | 0x5ac620 | 0x5ac62c | 2 | 2 |
| 17 | 0x5ac630 | 0x5ac660 | 1 | 0 |
| 18 | 0x5ac664 | 0x5ac738 | 1 | 2 |
| 19 | 0x5ac73c | 0x5ac754 | 1 | 1 |
| 20 | 0x5ac75c | 0x5ac774 | 2 | 2 |
| 21 | 0x5ac778 | 0x5ac784 | 1 | 2 |
| 22 | 0x5ac788 | 0x5ac7e0 | 1 | 1 |
| 23 | 0x5ac7e4 | 0x5ac814 | 3 | 2 |
| 24 | 0x5ac818 | 0x5ac840 | 1 | 2 |
| 25 | 0x5ac844 | 0x5ac84c | 1 | 2 |
| 26 | 0x5ac850 | 0x5ac850 | 1 | 1 |
| 27 | 0x5ac854 | 0x5ac894 | 3 | 1 |
| 28 | 0x5ac898 | 0x5ac8a8 | 2 | 2 |
| 29 | 0x5ac8ac | 0x5ac8dc | 1 | 2 |
| 30 | 0x5ac8e0 | 0x5ac8ec | 2 | 2 |
| 31 | 0x5ac8f0 | 0x5ac8fc | 1 | 2 |
| 32 | 0x5ac900 | 0x5ac908 | 1 | 1 |
| 33 | 0x5ac90c | 0x5ac910 | 3 | 2 |
| 34 | 0x5ac950 | 0x5ac978 | 1 | 1 |
| 35 | 0x5ac914 | 0x5ac924 | 1 | 2 |
| 36 | 0x5ac634 | 0x5ac94c | 1 | 0 |
| 37 | 0x5ac97c | 0x5ac9b4 | 2 | 1 |
| 38 | 0x5ac9b8 | 0x5ac9c8 | 2 | 2 |
| 39 | 0x5ac9f8 | 0x5aca4c | 1 | 2 |
| 40 | 0x5acadc | 0x5acaec | 1 | 2 |
| 41 | 0x5acaec | 0x5acaec | 1 | 1 |
| 42 | 0x5acaec | 0x5acaf0 | 2 | 1 |
| 43 | 0x5aca50 | 0x5aca68 | 1 | 2 |
| 44 | 0x5aca6c | 0x5aca80 | 1 | 2 |
| 45 | 0x5aca80 | 0x5aca80 | 1 | 1 |
| 46 | 0x5aca80 | 0x5aca88 | 2 | 2 |
| 47 | 0x5aca8c | 0x5acaa8 | 1 | 1 |
| 48 | 0x5acaac | 0x5acab4 | 3 | 2 |
| 49 | 0x5acab8 | 0x5acad8 | 1 | 1 |
| 50 | 0x5ac9cc | 0x5ac9f0 | 1 | 2 |
| 51 | 0x5ac634 | 0x5acc70 | 1 | 0 |
| 52 | 0x5acaf4 | 0x5acb00 | 4 | 2 |
| 53 | 0x5acb04 | 0x5acb18 | 1 | 2 |
| 54 | 0x5acb1c | 0x5acb38 | 1 | 1 |
| 55 | 0x5acb3c | 0x5acb68 | 2 | 2 |
| 56 | 0x5acb6c | 0x5acb78 | 1 | 2 |
| 57 | 0x5acb7c | 0x5acb7c | 1 | 1 |
| 58 | 0x5acb80 | 0x5acbc8 | 3 | 1 |
| 59 | 0x5acbcc | 0x5acbd0 | 2 | 2 |
| 60 | 0x5acbd4 | 0x5acc14 | 1 | 2 |
| 61 | 0x5acc18 | 0x5acc28 | 1 | 2 |
| 62 | 0x5acc2c | 0x5acc38 | 1 | 2 |
| 63 | 0x5ac634 | 0x5acc60 | 1 | 0 |
| 64 | 0x5ac634 | 0x5acc70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x5ac06c\n0x5ac0b7"]
    BB1["Block 1\n0x5ac0b8\n0x5ac0c7"]
    BB2["Block 2\n0x5ac0c8\n0x5ac15f"]
    BB3["Block 3\n0x5ac160\n0x5ac183"]
    BB4["Block 4\n0x5ac184\n0x5ac3cb"]
    BB5["Block 5\n0x5ac3cc\n0x5ac413"]
    BB6["Block 6\n0x5ac414\n0x5ac50b"]
    BB7["Block 7\n0x5ac50c\n0x5ac55b"]
    BB8["Block 8\n0x5ac55c\n0x5ac56b"]
    BB9["Block 9\n0x5ac56c\n0x5ac5e7"]
    BB10["Block 10\n0x5ac5e8\n0x5ac61f"]
    BB11["Block 11\n0x5ac620\n0x5ac62f"]
    BB12["Block 12\n0x5ac630\n0x5ac633"]
    BB13["Block 13\n0x5ac634\n0x5ac663"]
    BB14["Block 14\n0x5ac664\n0x5ac73b"]
    BB15["Block 15\n0x5ac73c\n0x5ac757"]
    BB16["Block 16\n0x5ac758\n0x5ac75b"]
    BB17["Block 17\n0x5ac75c\n0x5ac777"]
    BB18["Block 18\n0x5ac778\n0x5ac787"]
    BB19["Block 19\n0x5ac788\n0x5ac7e3"]
    BB20["Block 20\n0x5ac7e4\n0x5ac817"]
    BB21["Block 21\n0x5ac818\n0x5ac843"]
    BB22["Block 22\n0x5ac844\n0x5ac84f"]
    BB23["Block 23\n0x5ac850\n0x5ac853"]
    BB24["Block 24\n0x5ac854\n0x5ac897"]
    BB25["Block 25\n0x5ac898\n0x5ac8ab"]
    BB26["Block 26\n0x5ac8ac\n0x5ac8df"]
    BB27["Block 27\n0x5ac8e0\n0x5ac8ef"]
    BB28["Block 28\n0x5ac8f0\n0x5ac8ff"]
    BB29["Block 29\n0x5ac900\n0x5ac90b"]
    BB30["Block 30\n0x5ac90c\n0x5ac913"]
    BB31["Block 31\n0x5ac914\n0x5ac927"]
    BB32["Block 32\n0x5ac928\n0x5ac94f"]
    BB33["Block 33\n0x5ac950\n0x5ac97b"]
    BB34["Block 34\n0x5ac97c\n0x5ac9b7"]
    BB35["Block 35\n0x5ac9b8\n0x5ac9cb"]
    BB36["Block 36\n0x5ac9cc\n0x5ac9f3"]
    BB37["Block 37\n0x5ac9f4\n0x5ac9f7"]
    BB38["Block 38\n0x5ac9f8\n0x5aca4f"]
    BB39["Block 39\n0x5aca50\n0x5aca6b"]
    BB40["Block 40\n0x5aca6c\n0x5aca8b"]
    BB41["Block 41\n0x5aca8c\n0x5acaab"]
    BB42["Block 42\n0x5acaac\n0x5acab7"]
    BB43["Block 43\n0x5acab8\n0x5acadb"]
    BB44["Block 44\n0x5acadc\n0x5acaf3"]
    BB45["Block 45\n0x5acaf4\n0x5acb03"]
    BB46["Block 46\n0x5acb04\n0x5acb1b"]
    BB47["Block 47\n0x5acb1c\n0x5acb3b"]
    BB48["Block 48\n0x5acb3c\n0x5acb6b"]
    BB49["Block 49\n0x5acb6c\n0x5acb7b"]
    BB50["Block 50\n0x5acb7c\n0x5acb7f"]
    BB51["Block 51\n0x5acb80\n0x5acbcb"]
    BB52["Block 52\n0x5acbcc\n0x5acbd3"]
    BB53["Block 53\n0x5acbd4\n0x5acc17"]
    BB54["Block 54\n0x5acc18\n0x5acc2b"]
    BB55["Block 55\n0x5acc2c\n0x5acc3b"]
    BB56["Block 56\n0x5acc3c\n0x5acc63"]
    BB57["Block 57\n0x5acc64\n0x5acc73"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB13
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB57
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB13
    BB57 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ac06c | 0x5ac0b7 | 19 |
| 1 | 0x5ac0b8 | 0x5ac0c7 | 4 |
| 2 | 0x5ac0c8 | 0x5ac15f | 38 |
| 3 | 0x5ac160 | 0x5ac183 | 9 |
| 4 | 0x5ac184 | 0x5ac3cb | 146 |
| 5 | 0x5ac3cc | 0x5ac413 | 18 |
| 6 | 0x5ac414 | 0x5ac50b | 62 |
| 7 | 0x5ac50c | 0x5ac55b | 20 |
| 8 | 0x5ac55c | 0x5ac56b | 4 |
| 9 | 0x5ac56c | 0x5ac5e7 | 31 |
| 10 | 0x5ac5e8 | 0x5ac61f | 14 |
| 11 | 0x5ac620 | 0x5ac62f | 4 |
| 12 | 0x5ac630 | 0x5ac633 | 1 |
| 13 | 0x5ac634 | 0x5ac663 | 12 |
| 14 | 0x5ac664 | 0x5ac73b | 54 |
| 15 | 0x5ac73c | 0x5ac757 | 7 |
| 16 | 0x5ac758 | 0x5ac75b | 1 |
| 17 | 0x5ac75c | 0x5ac777 | 7 |
| 18 | 0x5ac778 | 0x5ac787 | 4 |
| 19 | 0x5ac788 | 0x5ac7e3 | 23 |
| 20 | 0x5ac7e4 | 0x5ac817 | 13 |
| 21 | 0x5ac818 | 0x5ac843 | 11 |
| 22 | 0x5ac844 | 0x5ac84f | 3 |
| 23 | 0x5ac850 | 0x5ac853 | 1 |
| 24 | 0x5ac854 | 0x5ac897 | 17 |
| 25 | 0x5ac898 | 0x5ac8ab | 5 |
| 26 | 0x5ac8ac | 0x5ac8df | 13 |
| 27 | 0x5ac8e0 | 0x5ac8ef | 4 |
| 28 | 0x5ac8f0 | 0x5ac8ff | 4 |
| 29 | 0x5ac900 | 0x5ac90b | 3 |
| 30 | 0x5ac90c | 0x5ac913 | 2 |
| 31 | 0x5ac914 | 0x5ac927 | 5 |
| 32 | 0x5ac928 | 0x5ac94f | 10 |
| 33 | 0x5ac950 | 0x5ac97b | 11 |
| 34 | 0x5ac97c | 0x5ac9b7 | 15 |
| 35 | 0x5ac9b8 | 0x5ac9cb | 5 |
| 36 | 0x5ac9cc | 0x5ac9f3 | 10 |
| 37 | 0x5ac9f4 | 0x5ac9f7 | 1 |
| 38 | 0x5ac9f8 | 0x5aca4f | 22 |
| 39 | 0x5aca50 | 0x5aca6b | 7 |
| 40 | 0x5aca6c | 0x5aca8b | 8 |
| 41 | 0x5aca8c | 0x5acaab | 8 |
| 42 | 0x5acaac | 0x5acab7 | 3 |
| 43 | 0x5acab8 | 0x5acadb | 9 |
| 44 | 0x5acadc | 0x5acaf3 | 6 |
| 45 | 0x5acaf4 | 0x5acb03 | 4 |
| 46 | 0x5acb04 | 0x5acb1b | 6 |
| 47 | 0x5acb1c | 0x5acb3b | 8 |
| 48 | 0x5acb3c | 0x5acb6b | 12 |
| 49 | 0x5acb6c | 0x5acb7b | 4 |
| 50 | 0x5acb7c | 0x5acb7f | 1 |
| 51 | 0x5acb80 | 0x5acbcb | 19 |
| 52 | 0x5acbcc | 0x5acbd3 | 2 |
| 53 | 0x5acbd4 | 0x5acc17 | 17 |
| 54 | 0x5acc18 | 0x5acc2b | 5 |
| 55 | 0x5acc2c | 0x5acc3b | 4 |
| 56 | 0x5acc3c | 0x5acc63 | 10 |
| 57 | 0x5acc64 | 0x5acc73 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 5 | 15 |
| 3 | 16 |
| 0 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 23 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 37 |
| 28 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 43 |
| 43 | 44 |
| 46 | 47 |
| 48 | 49 |
| 38 | 50 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 52 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | bCheckValid | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x5c02e4, 8) |
| global_write | addr: (unique, 0x10001471, 8) |
| global_write | addr: (unique, 0x10001481, 8) |
| global_write | addr: (unique, 0x10001479, 8) |
| global_write | addr: (unique, 0x10001489, 8) |
| global_write | addr: (unique, 0x10001491, 8) |
| global_write | addr: (unique, 0x100014a1, 8) |
| global_write | addr: (unique, 0x10001499, 8) |
| global_write | addr: (unique, 0x100014a9, 8) |
| global_write | addr: (unique, 0x100014b1, 8) |
| global_write | addr: (unique, 0x100014b9, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100014c1, 8) |
| global_write | addr: (unique, 0x100014d1, 8) |
| global_write | addr: (unique, 0x100014c9, 8) |
| global_write | addr: (unique, 0x100014d9, 8) |
| global_write | addr: (unique, 0x100014e1, 8) |
| global_write | addr: (unique, 0x100014e9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100014f1, 8) |
| global_write | addr: (unique, 0x100014f9, 8) |
| global_write | addr: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_DW_HeliChaseCam["Process_DW_HeliChaseCam"]
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> Process_DW_HeliChaseCam
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> Process_DW_HeliChaseCam
    Process_caller["Process"]
    Process_caller --> Process_DW_HeliChaseCam
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    GetCoreDataForDWCineyCamMode_callee["GetCoreDataForDWCineyCamMode"]
    Process_DW_HeliChaseCam -->|"call"| GetCoreDataForDWCineyCamMode_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    Process_DW_HeliChaseCam -->|"call"| TestSphereAgainstWorld_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_HeliChaseCam -->|"call"| ProcessLineOfSight_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_HeliChaseCam -->|"call"| rand_callee
    sinf_callee["sinf"]
    Process_DW_HeliChaseCam -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Process_DW_HeliChaseCam -->|"call"| sinf_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    Process_DW_HeliChaseCam -->|"call"| TestSphereAgainstWorld_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_HeliChaseCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_HeliChaseCam -->|"call"| __cxa_guard_release_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_HeliChaseCam -->|"call"| ProcessLineOfSight_callee
    sinf_callee["sinf"]
    Process_DW_HeliChaseCam -->|"call"| sinf_callee
    Finalise_DW_CineyCams_callee["Finalise_DW_CineyCams"]
    Process_DW_HeliChaseCam -->|"call"| Finalise_DW_CineyCams_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac0ac` | No | Yes | rand |
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` | `0x5ac13c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac2a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac2d4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac2fc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac320` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac344` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac378` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac390` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac3a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac468` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac470` | No | Yes | rand |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x5ac504` | No | Yes | TestSphereAgainstWorld |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5ac550` | No | Yes | ProcessLineOfSight |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac5e8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ac5f8` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ac7cc` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ac878` | No | Yes | sinf |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x5ac8d8` | No | Yes | TestSphereAgainstWorld |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5ac8f8` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5ac908` | No | Yes | __cxa_guard_release |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5aca40` | No | Yes | ProcessLineOfSight |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5acbb4` | No | Yes | sinf |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` | `0x5acc58` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779a8` | — | — | INDIRECTION | No | Yes |
| `0x8cc608` | — | — | DATA | No | Yes |
| `0x5ba818` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be478` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f908` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCam::Process_DW_HeliChaseCam | CCam | WRITE | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

