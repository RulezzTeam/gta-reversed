# Function: `FUN_006a4ec9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4ec9` |
| **Signature** | `undefined FUN_006a4ec9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 120 | **Edges:** 189

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4ec9\n0x6a4ed9"]
    BB1["Block 1\n0x6a4edb\n0x6a4ef9"]
    BB2["Block 2\n0x6a4f01\n0x6a4f07"]
    BB3["Block 3\n0x6a4f09\n0x6a4f27"]
    BB4["Block 4\n0x6a4f29\n0x6a4f29"]
    BB5["Block 5\n0x6a4efb\n0x6a4eff"]
    BB6["Block 6\n0x6a4f2d\n0x6a4f4e"]
    BB7["Block 7\n0x6a4f50\n0x6a4f59"]
    BB8["Block 8\n0x6a4f5c\n0x6a4f62"]
    BB9["Block 9\n0x6a4f68\n0x6a4f78"]
    BB10["Block 10\n0x6a4f7a\n0x6a4f8b"]
    BB11["Block 11\n0x6a4f99\n0x6a4f9f"]
    BB12["Block 12\n0x6a4fa5\n0x6a4fb4"]
    BB13["Block 13\n0x6a507a\n0x6a508e"]
    BB14["Block 14\n0x6a5090\n0x6a50ae"]
    BB15["Block 15\n0x6a50b0\n0x6a50bf"]
    BB16["Block 16\n0x6a4fba\n0x6a5078"]
    BB17["Block 17\n0x6a4f8d\n0x6a4f94"]
    BB18["Block 18\n0x6a50c2\n0x6a50dd"]
    BB19["Block 19\n0x6a50df\n0x6a50fa"]
    BB20["Block 20\n0x6a5100\n0x6a512a"]
    BB21["Block 21\n0x6a512c\n0x6a514b"]
    BB22["Block 22\n0x6a514e\n0x6a515b"]
    BB23["Block 23\n0x6a515d\n0x6a516b"]
    BB24["Block 24\n0x6a516d\n0x6a517e"]
    BB25["Block 25\n0x6a518c\n0x6a518c"]
    BB26["Block 26\n0x6a5180\n0x6a518a"]
    BB27["Block 27\n0x6a5196\n0x6a51a5"]
    BB28["Block 28\n0x6a5222\n0x6a5228"]
    BB29["Block 29\n0x6a5236\n0x6a5254"]
    BB30["Block 30\n0x6a522a\n0x6a5234"]
    BB31["Block 31\n0x6a525a\n0x6a5269"]
    BB32["Block 32\n0x6a5277\n0x6a5295"]
    BB33["Block 33\n0x6a526b\n0x6a5275"]
    BB34["Block 34\n0x6a529b\n0x6a52a1"]
    BB35["Block 35\n0x6a51a7\n0x6a51ad"]
    BB36["Block 36\n0x6a51bb\n0x6a51d3"]
    BB37["Block 37\n0x6a51af\n0x6a51b9"]
    BB38["Block 38\n0x6a51d9\n0x6a51e8"]
    BB39["Block 39\n0x6a51f6\n0x6a520e"]
    BB40["Block 40\n0x6a51ea\n0x6a51f4"]
    BB41["Block 41\n0x6a5214\n0x6a521d"]
    BB42["Block 42\n0x6a52a4\n0x6a52bf"]
    BB43["Block 43\n0x6a52c5\n0x6a52cb"]
    BB44["Block 44\n0x6a52d5\n0x6a52d5"]
    BB45["Block 45\n0x6a52cd\n0x6a52d3"]
    BB46["Block 46\n0x6a52dc\n0x6a53a9"]
    BB47["Block 47\n0x6a53af\n0x6a53bf"]
    BB48["Block 48\n0x6a53c5\n0x6a5474"]
    BB49["Block 49\n0x6a5477\n0x6a54c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 70 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4ec9 | 0x6a4ed9 | 0 | 2 |
| 1 | 0x6a4edb | 0x6a4ef9 | 1 | 2 |
| 2 | 0x6a4f01 | 0x6a4f07 | 2 | 2 |
| 3 | 0x6a4f09 | 0x6a4f27 | 1 | 2 |
| 4 | 0x6a4f29 | 0x6a4f29 | 1 | 1 |
| 5 | 0x6a4efb | 0x6a4eff | 1 | 1 |
| 6 | 0x6a4f2d | 0x6a4f4e | 4 | 2 |
| 7 | 0x6a4f50 | 0x6a4f59 | 1 | 1 |
| 8 | 0x6a4f5c | 0x6a4f62 | 2 | 2 |
| 9 | 0x6a4f68 | 0x6a4f78 | 1 | 2 |
| 10 | 0x6a4f7a | 0x6a4f8b | 1 | 2 |
| 11 | 0x6a4f99 | 0x6a4f9f | 2 | 2 |
| 12 | 0x6a4fa5 | 0x6a4fb4 | 1 | 2 |
| 13 | 0x6a507a | 0x6a508e | 2 | 2 |
| 14 | 0x6a5090 | 0x6a50ae | 1 | 2 |
| 15 | 0x6a50b0 | 0x6a50bf | 1 | 1 |
| 16 | 0x6a4fba | 0x6a5078 | 1 | 1 |
| 17 | 0x6a4f8d | 0x6a4f94 | 1 | 1 |
| 18 | 0x6a50c2 | 0x6a50dd | 6 | 2 |
| 19 | 0x6a50df | 0x6a50fa | 1 | 2 |
| 20 | 0x6a5100 | 0x6a512a | 2 | 2 |
| 21 | 0x6a512c | 0x6a514b | 1 | 1 |
| 22 | 0x6a514e | 0x6a515b | 2 | 2 |
| 23 | 0x6a515d | 0x6a516b | 1 | 2 |
| 24 | 0x6a516d | 0x6a517e | 1 | 2 |
| 25 | 0x6a518c | 0x6a518c | 3 | 1 |
| 26 | 0x6a5180 | 0x6a518a | 1 | 1 |
| 27 | 0x6a5196 | 0x6a51a5 | 2 | 2 |
| 28 | 0x6a5222 | 0x6a5228 | 1 | 2 |
| 29 | 0x6a5236 | 0x6a5254 | 1 | 1 |
| 30 | 0x6a522a | 0x6a5234 | 1 | 1 |
| 31 | 0x6a525a | 0x6a5269 | 2 | 2 |
| 32 | 0x6a5277 | 0x6a5295 | 1 | 1 |
| 33 | 0x6a526b | 0x6a5275 | 1 | 1 |
| 34 | 0x6a529b | 0x6a52a1 | 2 | 1 |
| 35 | 0x6a51a7 | 0x6a51ad | 1 | 2 |
| 36 | 0x6a51bb | 0x6a51d3 | 1 | 1 |
| 37 | 0x6a51af | 0x6a51b9 | 1 | 1 |
| 38 | 0x6a51d9 | 0x6a51e8 | 2 | 2 |
| 39 | 0x6a51f6 | 0x6a520e | 1 | 1 |
| 40 | 0x6a51ea | 0x6a51f4 | 1 | 1 |
| 41 | 0x6a5214 | 0x6a521d | 2 | 1 |
| 42 | 0x6a52a4 | 0x6a52bf | 2 | 2 |
| 43 | 0x6a52c5 | 0x6a52cb | 1 | 2 |
| 44 | 0x6a52d5 | 0x6a52d5 | 1 | 1 |
| 45 | 0x6a52cd | 0x6a52d3 | 1 | 1 |
| 46 | 0x6a52dc | 0x6a53a9 | 2 | 2 |
| 47 | 0x6a53af | 0x6a53bf | 1 | 2 |
| 48 | 0x6a53c5 | 0x6a5474 | 1 | 1 |
| 49 | 0x6a5477 | 0x6a54c5 | 3 | 2 |
| 50 | 0x6a54cb | 0x6a5553 | 1 | 2 |
| 51 | 0x6a5555 | 0x6a557e | 1 | 2 |
| 52 | 0x6a5580 | 0x6a558c | 1 | 1 |
| 53 | 0x6a558e | 0x6a55a2 | 2 | 2 |
| 54 | 0x6a55a4 | 0x6a55cd | 1 | 2 |
| 55 | 0x6a55cf | 0x6a55d8 | 1 | 1 |
| 56 | 0x6a55db | 0x6a5606 | 5 | 2 |
| 57 | 0x6a5682 | 0x6a56e9 | 1 | 1 |
| 58 | 0x6a5608 | 0x6a5680 | 1 | 1 |
| 59 | 0x6a56ee | 0x6a56f4 | 2 | 2 |
| 60 | 0x6a56f6 | 0x6a570d | 1 | 2 |
| 61 | 0x6a570f | 0x6a5713 | 1 | 2 |
| 62 | 0x6a572b | 0x6a5737 | 3 | 1 |
| 63 | 0x6a5715 | 0x6a5729 | 1 | 1 |
| 64 | 0x6a573e | 0x6a5759 | 3 | 2 |
| 65 | 0x6a575f | 0x6a5765 | 1 | 2 |
| 66 | 0x6a576f | 0x6a576f | 1 | 1 |
| 67 | 0x6a5767 | 0x6a576d | 1 | 1 |
| 68 | 0x6a5776 | 0x6a5849 | 2 | 2 |
| 69 | 0x6a584f | 0x6a58fe | 1 | 1 |
| 70 | 0x6a5901 | 0x6a594f | 2 | 2 |
| 71 | 0x6a5955 | 0x6a59bd | 1 | 2 |
| 72 | 0x6a59cb | 0x6a59fc | 1 | 1 |
| 73 | 0x6a59bf | 0x6a59c9 | 1 | 1 |
| 74 | 0x6a5a02 | 0x6a5a21 | 2 | 2 |
| 75 | 0x6a5a23 | 0x6a5a4c | 1 | 2 |
| 76 | 0x6a5a4e | 0x6a5a5a | 1 | 1 |
| 77 | 0x6a5a5c | 0x6a5a70 | 2 | 2 |
| 78 | 0x6a5a72 | 0x6a5a9b | 1 | 2 |
| 79 | 0x6a5a9d | 0x6a5aa6 | 1 | 1 |
| 80 | 0x6a5aa9 | 0x6a5ad4 | 5 | 2 |
| 81 | 0x6a5b50 | 0x6a5bb7 | 1 | 1 |
| 82 | 0x6a5ad6 | 0x6a5b4e | 1 | 1 |
| 83 | 0x6a5bbc | 0x6a5bc2 | 2 | 2 |
| 84 | 0x6a5bc4 | 0x6a5bdb | 1 | 2 |
| 85 | 0x6a5bdd | 0x6a5be1 | 1 | 2 |
| 86 | 0x6a5bf9 | 0x6a5c05 | 3 | 1 |
| 87 | 0x6a5be3 | 0x6a5bf7 | 1 | 1 |
| 88 | 0x6a5c0c | 0x6a5c12 | 4 | 2 |
| 89 | 0x6a5c18 | 0x6a5c2b | 1 | 2 |
| 90 | 0x6a5c31 | 0x6a5c40 | 1 | 2 |
| 91 | 0x6a5c42 | 0x6a5c48 | 1 | 2 |
| 92 | 0x6a5c4a | 0x6a5c57 | 1 | 2 |
| 93 | 0x6a5c59 | 0x6a5c66 | 1 | 2 |
| 94 | 0x6a5cb6 | 0x6a5ccd | 3 | 2 |
| 95 | 0x6a5ccf | 0x6a5d0f | 1 | 1 |
| 96 | 0x6a5c68 | 0x6a5ca2 | 2 | 2 |
| 97 | 0x6a5ca4 | 0x6a5caa | 1 | 1 |
| 98 | 0x6a5d15 | 0x6a5d2e | 6 | 2 |
| 99 | 0x6a5d34 | 0x6a5d4f | 1 | 2 |
| 100 | 0x6a5d55 | 0x6a5d5b | 1 | 2 |
| 101 | 0x6a5d61 | 0x6a5d6f | 1 | 2 |
| 102 | 0x6a5e44 | 0x6a5e98 | 2 | 1 |
| 103 | 0x6a5d75 | 0x6a5d83 | 1 | 2 |
| 104 | 0x6a5dca | 0x6a5de5 | 1 | 2 |
| 105 | 0x6a5de7 | 0x6a5e06 | 1 | 1 |
| 106 | 0x6a5d85 | 0x6a5da0 | 1 | 2 |
| 107 | 0x6a5da2 | 0x6a5dc1 | 1 | 1 |
| 108 | 0x6a5e0d | 0x6a5e42 | 4 | 1 |
| 109 | 0x6a5e9f | 0x6a5eba | 3 | 2 |
| 110 | 0x6a5ec0 | 0x6a5ec6 | 1 | 2 |
| 111 | 0x6a5ecc | 0x6a5eda | 1 | 2 |
| 112 | 0x6a5faf | 0x6a6003 | 2 | 1 |
| 113 | 0x6a5ee0 | 0x6a5eee | 1 | 2 |
| 114 | 0x6a5f35 | 0x6a5f50 | 1 | 2 |
| 115 | 0x6a5f52 | 0x6a5f71 | 1 | 1 |
| 116 | 0x6a5ef0 | 0x6a5f0b | 1 | 2 |
| 117 | 0x6a5f0d | 0x6a5f2c | 1 | 1 |
| 118 | 0x6a5f78 | 0x6a5fad | 4 | 1 |
| 119 | 0x6a600a | 0x6a600d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 6 |
| `fVar1` | local | 2 |
| `fVar8` | local | 17 |
| `iVar4` | local | 9 |
| `in_ECX` | local | 1 |
| `puVar5` | local | 9 |
| `puVar7` | local | 1 |
| `uVar3` | local | 6 |
| `uVar6` | local | 17 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6a0480, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6a04b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f4ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41bd80, 8) |
| call_arg | callee: (ram, 0x41bd00, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x6a04b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x404350, 8) |
| call_arg | callee: (ram, 0x404350, 8) |
| call_arg | callee: (ram, 0x404350, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41bce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41bcf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a4ec9["FUN_006a4ec9"]
    FUN_00403871_caller["FUN_00403871"]
    FUN_00403871_caller --> FUN_006a4ec9
    FUN_006a0480_callee["FUN_006a0480"]
    FUN_006a4ec9 -->|"call"| FUN_006a0480_callee
    FUN_006a04b0_callee["FUN_006a04b0"]
    FUN_006a4ec9 -->|"call"| FUN_006a04b0_callee
    FUN_004f4ca0_callee["FUN_004f4ca0"]
    FUN_006a4ec9 -->|"call"| FUN_004f4ca0_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_006a4ec9 -->|"call"| FUN_00404330_callee
    FUN_0041bd80_callee["FUN_0041bd80"]
    FUN_006a4ec9 -->|"call"| FUN_0041bd80_callee
    FUN_0041bd00_callee["FUN_0041bd00"]
    FUN_006a4ec9 -->|"call"| FUN_0041bd00_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006a4ec9 -->|"call"| FUN_0040fe90_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006a4ec9 -->|"call"| FUN_00542a50_callee
    FUN_006a04b0_callee["FUN_006a04b0"]
    FUN_006a4ec9 -->|"call"| FUN_006a04b0_callee
    FUN_00404350_callee["FUN_00404350"]
    FUN_006a4ec9 -->|"call"| FUN_00404350_callee
    FUN_00404350_callee["FUN_00404350"]
    FUN_006a4ec9 -->|"call"| FUN_00404350_callee
    FUN_00404350_callee["FUN_00404350"]
    FUN_006a4ec9 -->|"call"| FUN_00404350_callee
    FUN_0041bce0_callee["FUN_0041bce0"]
    FUN_006a4ec9 -->|"call"| FUN_0041bce0_callee
    FUN_0041bcf0_callee["FUN_0041bcf0"]
    FUN_006a4ec9 -->|"call"| FUN_0041bcf0_callee
    thunk_FUN_015700f0_callee["thunk_FUN_015700f0"]
    FUN_006a4ec9 -->|"call"| thunk_FUN_015700f0_callee
    thunk_FUN_015700f0_callee["thunk_FUN_015700f0"]
    FUN_006a4ec9 -->|"call"| thunk_FUN_015700f0_callee
    FUN_0041bd80_callee["FUN_0041bd80"]
    FUN_006a4ec9 -->|"call"| FUN_0041bd80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403871` | `—` | `0x403871` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0480` | `—` | `0x6a0480` | `0x6a4eef` | No | No |  |
| `FUN_006a04b0` | `—` | `0x6a04b0` | `0x6a4f1d` | No | No |  |
| `FUN_004f4ca0` | `—` | `0x4f4ca0` | `0x6a4f6e` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6a4ffb` | No | No |  |
| `FUN_0041bd80` | `—` | `0x41bd80` | `0x6a5012` | No | No |  |
| `FUN_0041bd00` | `—` | `0x41bd00` | `0x6a5019` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a5036` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6a5073` | No | No |  |
| `FUN_006a04b0` | `—` | `0x6a04b0` | `0x6a50a4` | No | No |  |
| `FUN_00404350` | `—` | `0x404350` | `0x6a5103` | No | No |  |
| `FUN_00404350` | `—` | `0x404350` | `0x6a510b` | No | No |  |
| `FUN_00404350` | `—` | `0x404350` | `0x6a5113` | No | No |  |
| `FUN_0041bce0` | `—` | `0x41bce0` | `0x6a5134` | No | No |  |
| `FUN_0041bcf0` | `—` | `0x41bcf0` | `0x6a5143` | No | No |  |
| `thunk_FUN_015700f0` | `—` | `0x4043e0` | `0x6a5154` | No | Yes | FUN_015700f0 |
| `thunk_FUN_015700f0` | `—` | `0x4043e0` | `0x6a5163` | No | Yes | FUN_015700f0 |
| `FUN_0041bd80` | `—` | `0x41bd80` | `0x6a52e2` | No | No |  |
| `FUN_0041bd10` | `—` | `0x41bd10` | `0x6a52e9` | No | No |  |
| `FUN_00411ba0` | `—` | `0x411ba0` | `0x6a5312` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6a531c` | No | No |  |
| `FUN_00411ba0` | `—` | `0x411ba0` | `0x6a533a` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a5348` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6a5354` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a535c` | No | No |  |
| `FUN_00411ba0` | `—` | `0x411ba0` | `0x6a5374` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6a5382` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a539e` | No | No |  |
| `thunk_FUN_01563a40` | `—` | `0x404420` | `0x6a53b5` | No | Yes | FUN_01563a40 |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a53d4` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a53ec` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6a53fc` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a5424` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a543c` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6a544c` | No | No |  |
| `thunk_FUN_01563610` | `—` | `0x411bf0` | `0x6a548c` | No | Yes | FUN_01563610 |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x6a54aa` | No | No |  |
| `FUN_00541f70` | `—` | `0x541f70` | `0x6a54bb` | No | No |  |
| `FUN_0047e050` | `—` | `0x47e050` | `0x6a54de` | No | No |  |
| `FUN_0055e600` | `—` | `0x55e600` | `0x6a54ec` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6a5531` | No | No |  |
| `FUN_0047e050` | `—` | `0x47e050` | `0x6a5568` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a5576` | No | No |  |
| `FUN_0047e050` | `—` | `0x47e050` | `0x6a55b7` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a55c5` | No | No |  |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6a55fe` | No | No |  |
| `FUN_006d6c00` | `—` | `0x6d6c00` | `0x6a567b` | No | No |  |
| `FUN_006d6c00` | `—` | `0x6d6c00` | `0x6a56e9` | No | No |  |
| `FUN_0041bd80` | `—` | `0x41bd80` | `0x6a577c` | No | No |  |
| `FUN_0041bd10` | `—` | `0x41bd10` | `0x6a5783` | No | No |  |
| `FUN_00411ba0` | `—` | `0x411ba0` | `0x6a57ac` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6a57b6` | No | No |  |
| `FUN_00411ba0` | `—` | `0x411ba0` | `0x6a57d4` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a57e5` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6a57f1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a57f9` | No | No |  |
| `FUN_00411ba0` | `—` | `0x411ba0` | `0x6a5811` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6a5822` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a583e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a585e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a5876` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6a5886` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a58ae` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a58c6` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6a58d6` | No | No |  |
| `thunk_FUN_01563610` | `—` | `0x411bf0` | `0x6a5916` | No | Yes | FUN_01563610 |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x6a5934` | No | No |  |
| `FUN_00541f70` | `—` | `0x541f70` | `0x6a5945` | No | No |  |
| `FUN_0047e050` | `—` | `0x47e050` | `0x6a5968` | No | No |  |
| `FUN_0055e600` | `—` | `0x55e600` | `0x6a5976` | No | No |  |
| `FUN_0047e050` | `—` | `0x47e050` | `0x6a5a36` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a5a44` | No | No |  |
| `FUN_0047e050` | `—` | `0x47e050` | `0x6a5a85` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a5a93` | No | No |  |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6a5acc` | No | No |  |
| `FUN_006d6c00` | `—` | `0x6d6c00` | `0x6a5b49` | No | No |  |
| `FUN_006d6c00` | `—` | `0x6d6c00` | `0x6a5bb7` | No | No |  |
| `FUN_0041bd50` | `—` | `0x41bd50` | `0x6a5c68` | No | No |  |
| `FUN_0041bd50` | `—` | `0x41bd50` | `0x6a5ce7` | No | No |  |
| `FUN_00470000` | `—` | `0x470000` | `0x6a5cf5` | No | No |  |
| `FUN_0041bd50` | `—` | `0x41bd50` | `0x6a5e0d` | No | No |  |
| `FUN_0041bd50` | `—` | `0x41bd50` | `0x6a5e6a` | No | No |  |
| `FUN_0041bd50` | `—` | `0x41bd50` | `0x6a5f78` | No | No |  |
| `FUN_0041bd50` | `—` | `0x41bd50` | `0x6a5fd5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403877` | FUN_00403871 | — | UNCONDITIONAL_CALL | Yes | Yes |
