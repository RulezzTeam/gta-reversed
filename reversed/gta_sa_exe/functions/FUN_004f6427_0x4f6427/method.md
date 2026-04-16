# Function: `FUN_004f6427`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f6427` |
| **Signature** | `undefined FUN_004f6427(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 157 | **Edges:** 246

```mermaid
flowchart TD
    BB0["Block 0\n0x4f6427\n0x4f645d"]
    BB1["Block 1\n0x4f6463\n0x4f6473"]
    BB2["Block 2\n0x4f6479\n0x4f6489"]
    BB3["Block 3\n0x4f648f\n0x4f64ac"]
    BB4["Block 4\n0x4f6c10\n0x4f6c2d"]
    BB5["Block 5\n0x4f6c3e\n0x4f6c42"]
    BB6["Block 6\n0x4f6c2f\n0x4f6c30"]
    BB7["Block 7\n0x4f6c32\n0x4f6c3c"]
    BB8["Block 8\n0x4f6c4c\n0x4f6c5c"]
    BB9["Block 9\n0x4f6c62\n0x4f6c6a"]
    BB10["Block 10\n0x4f6c71\n0x4f6c71"]
    BB11["Block 11\n0x4f6c6c\n0x4f6c6f"]
    BB12["Block 12\n0x4f6c74\n0x4f6d0a"]
    BB13["Block 13\n0x4f6d11\n0x4f6d11"]
    BB14["Block 14\n0x4f6d0c\n0x4f6d0f"]
    BB15["Block 15\n0x4f6d14\n0x4f6d7a"]
    BB16["Block 16\n0x4f69c6\n0x4f69e3"]
    BB17["Block 17\n0x4f69f4\n0x4f69f8"]
    BB18["Block 18\n0x4f69e5\n0x4f69e6"]
    BB19["Block 19\n0x4f69e8\n0x4f69f2"]
    BB20["Block 20\n0x4f6a02\n0x4f6a12"]
    BB21["Block 21\n0x4f6a18\n0x4f6a20"]
    BB22["Block 22\n0x4f6a27\n0x4f6a27"]
    BB23["Block 23\n0x4f6a22\n0x4f6a25"]
    BB24["Block 24\n0x4f6a2a\n0x4f6ac0"]
    BB25["Block 25\n0x4f6ac7\n0x4f6ac7"]
    BB26["Block 26\n0x4f6ac2\n0x4f6ac5"]
    BB27["Block 27\n0x4f6aca\n0x4f6b30"]
    BB28["Block 28\n0x4f6b35\n0x4f6b52"]
    BB29["Block 29\n0x4f6b63\n0x4f6b67"]
    BB30["Block 30\n0x4f6b54\n0x4f6b55"]
    BB31["Block 31\n0x4f6b57\n0x4f6b61"]
    BB32["Block 32\n0x4f6b71\n0x4f6b81"]
    BB33["Block 33\n0x4f6b87\n0x4f6b9b"]
    BB34["Block 34\n0x4f6ba2\n0x4f6ba2"]
    BB35["Block 35\n0x4f6b9d\n0x4f6ba0"]
    BB36["Block 36\n0x4f6ba5\n0x4f6c0b"]
    BB37["Block 37\n0x4f68ca\n0x4f68e8"]
    BB38["Block 38\n0x4f68f9\n0x4f68fd"]
    BB39["Block 39\n0x4f68ea\n0x4f68eb"]
    BB40["Block 40\n0x4f68ed\n0x4f68f7"]
    BB41["Block 41\n0x4f6907\n0x4f6917"]
    BB42["Block 42\n0x4f691d\n0x4f692d"]
    BB43["Block 43\n0x4f693e\n0x4f6940"]
    BB44["Block 44\n0x4f692f\n0x4f693c"]
    BB45["Block 45\n0x4f6948\n0x4f6950"]
    BB46["Block 46\n0x4f6957\n0x4f6957"]
    BB47["Block 47\n0x4f6952\n0x4f6955"]
    BB48["Block 48\n0x4f695a\n0x4f69c1"]
    BB49["Block 49\n0x4f720a\n0x4f7230"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"switch case"| BB49
    BB3 -->|"switch case"| BB37
    BB3 -->|"switch case"| BB28
    BB3 -->|"switch case"| BB16
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    MORE["... 107 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f6427 | 0x4f645d | 0 | 2 |
| 1 | 0x4f6463 | 0x4f6473 | 1 | 2 |
| 2 | 0x4f6479 | 0x4f6489 | 1 | 2 |
| 3 | 0x4f648f | 0x4f64ac | 1 | 22 |
| 4 | 0x4f6c10 | 0x4f6c2d | 1 | 2 |
| 5 | 0x4f6c3e | 0x4f6c42 | 1 | 1 |
| 6 | 0x4f6c2f | 0x4f6c30 | 1 | 2 |
| 7 | 0x4f6c32 | 0x4f6c3c | 1 | 1 |
| 8 | 0x4f6c4c | 0x4f6c5c | 3 | 2 |
| 9 | 0x4f6c62 | 0x4f6c6a | 1 | 2 |
| 10 | 0x4f6c71 | 0x4f6c71 | 1 | 1 |
| 11 | 0x4f6c6c | 0x4f6c6f | 1 | 1 |
| 12 | 0x4f6c74 | 0x4f6d0a | 2 | 2 |
| 13 | 0x4f6d11 | 0x4f6d11 | 1 | 1 |
| 14 | 0x4f6d0c | 0x4f6d0f | 1 | 1 |
| 15 | 0x4f6d14 | 0x4f6d7a | 2 | 1 |
| 16 | 0x4f69c6 | 0x4f69e3 | 1 | 2 |
| 17 | 0x4f69f4 | 0x4f69f8 | 1 | 1 |
| 18 | 0x4f69e5 | 0x4f69e6 | 1 | 2 |
| 19 | 0x4f69e8 | 0x4f69f2 | 1 | 1 |
| 20 | 0x4f6a02 | 0x4f6a12 | 3 | 2 |
| 21 | 0x4f6a18 | 0x4f6a20 | 1 | 2 |
| 22 | 0x4f6a27 | 0x4f6a27 | 1 | 1 |
| 23 | 0x4f6a22 | 0x4f6a25 | 1 | 1 |
| 24 | 0x4f6a2a | 0x4f6ac0 | 2 | 2 |
| 25 | 0x4f6ac7 | 0x4f6ac7 | 1 | 1 |
| 26 | 0x4f6ac2 | 0x4f6ac5 | 1 | 1 |
| 27 | 0x4f6aca | 0x4f6b30 | 2 | 1 |
| 28 | 0x4f6b35 | 0x4f6b52 | 1 | 2 |
| 29 | 0x4f6b63 | 0x4f6b67 | 1 | 1 |
| 30 | 0x4f6b54 | 0x4f6b55 | 1 | 2 |
| 31 | 0x4f6b57 | 0x4f6b61 | 1 | 1 |
| 32 | 0x4f6b71 | 0x4f6b81 | 3 | 2 |
| 33 | 0x4f6b87 | 0x4f6b9b | 1 | 2 |
| 34 | 0x4f6ba2 | 0x4f6ba2 | 1 | 1 |
| 35 | 0x4f6b9d | 0x4f6ba0 | 1 | 1 |
| 36 | 0x4f6ba5 | 0x4f6c0b | 2 | 1 |
| 37 | 0x4f68ca | 0x4f68e8 | 1 | 2 |
| 38 | 0x4f68f9 | 0x4f68fd | 1 | 1 |
| 39 | 0x4f68ea | 0x4f68eb | 1 | 2 |
| 40 | 0x4f68ed | 0x4f68f7 | 1 | 1 |
| 41 | 0x4f6907 | 0x4f6917 | 3 | 2 |
| 42 | 0x4f691d | 0x4f692d | 1 | 2 |
| 43 | 0x4f693e | 0x4f6940 | 1 | 1 |
| 44 | 0x4f692f | 0x4f693c | 1 | 1 |
| 45 | 0x4f6948 | 0x4f6950 | 2 | 2 |
| 46 | 0x4f6957 | 0x4f6957 | 1 | 1 |
| 47 | 0x4f6952 | 0x4f6955 | 1 | 1 |
| 48 | 0x4f695a | 0x4f69c1 | 2 | 1 |
| 49 | 0x4f720a | 0x4f7230 | 1 | 2 |
| 50 | 0x4f7236 | 0x4f7246 | 1 | 2 |
| 51 | 0x4f724c | 0x4f7254 | 1 | 2 |
| 52 | 0x4f725b | 0x4f725b | 1 | 1 |
| 53 | 0x4f7256 | 0x4f7259 | 1 | 1 |
| 54 | 0x4f725e | 0x4f72c5 | 2 | 1 |
| 55 | 0x4f73aa | 0x4f73cf | 1 | 2 |
| 56 | 0x4f73d5 | 0x4f73e5 | 1 | 2 |
| 57 | 0x4f73eb | 0x4f73fe | 1 | 2 |
| 58 | 0x4f7404 | 0x4f740c | 1 | 2 |
| 59 | 0x4f7413 | 0x4f7413 | 1 | 1 |
| 60 | 0x4f740e | 0x4f7411 | 1 | 1 |
| 61 | 0x4f7416 | 0x4f747d | 2 | 1 |
| 62 | 0x4f72ca | 0x4f72ef | 1 | 2 |
| 63 | 0x4f72f5 | 0x4f7305 | 1 | 2 |
| 64 | 0x4f730b | 0x4f731e | 1 | 2 |
| 65 | 0x4f7324 | 0x4f732c | 1 | 2 |
| 66 | 0x4f7333 | 0x4f7333 | 1 | 1 |
| 67 | 0x4f732e | 0x4f7331 | 1 | 1 |
| 68 | 0x4f7336 | 0x4f73a5 | 2 | 1 |
| 69 | 0x4f7169 | 0x4f7195 | 1 | 2 |
| 70 | 0x4f719b | 0x4f71a3 | 1 | 2 |
| 71 | 0x4f71aa | 0x4f71aa | 1 | 1 |
| 72 | 0x4f71a5 | 0x4f71a8 | 1 | 1 |
| 73 | 0x4f71ad | 0x4f7205 | 2 | 1 |
| 74 | 0x4f701b | 0x4f7047 | 1 | 2 |
| 75 | 0x4f704d | 0x4f7055 | 1 | 2 |
| 76 | 0x4f705c | 0x4f705c | 1 | 1 |
| 77 | 0x4f7057 | 0x4f705a | 1 | 1 |
| 78 | 0x4f705f | 0x4f70c3 | 2 | 1 |
| 79 | 0x4f6f6e | 0x4f6f9a | 1 | 2 |
| 80 | 0x4f6fa0 | 0x4f6fa8 | 1 | 2 |
| 81 | 0x4f6faf | 0x4f6faf | 1 | 1 |
| 82 | 0x4f6faa | 0x4f6fad | 1 | 1 |
| 83 | 0x4f6fb2 | 0x4f7016 | 2 | 1 |
| 84 | 0x4f6ecd | 0x4f6ef9 | 1 | 2 |
| 85 | 0x4f6eff | 0x4f6f07 | 1 | 2 |
| 86 | 0x4f6f0e | 0x4f6f0e | 1 | 1 |
| 87 | 0x4f6f09 | 0x4f6f0c | 1 | 1 |
| 88 | 0x4f6f11 | 0x4f6f69 | 2 | 1 |
| 89 | 0x4f70c8 | 0x4f70f4 | 1 | 2 |
| 90 | 0x4f70fa | 0x4f7102 | 1 | 2 |
| 91 | 0x4f7109 | 0x4f7109 | 1 | 1 |
| 92 | 0x4f7104 | 0x4f7107 | 1 | 1 |
| 93 | 0x4f710c | 0x4f7164 | 2 | 1 |
| 94 | 0x4f6e49 | 0x4f6e66 | 1 | 2 |
| 95 | 0x4f6e6d | 0x4f6e6d | 1 | 1 |
| 96 | 0x4f6e68 | 0x4f6e6b | 1 | 1 |
| 97 | 0x4f6e70 | 0x4f6ec8 | 2 | 1 |
| 98 | 0x4f6d7f | 0x4f6d92 | 1 | 2 |
| 99 | 0x4f6d98 | 0x4f6dbd | 1 | 2 |
| 100 | 0x4f6dc3 | 0x4f6dcb | 1 | 2 |
| 101 | 0x4f6dd2 | 0x4f6dd2 | 1 | 1 |
| 102 | 0x4f6dcd | 0x4f6dd0 | 1 | 1 |
| 103 | 0x4f6dd5 | 0x4f6e44 | 2 | 1 |
| 104 | 0x4f6802 | 0x4f6821 | 1 | 2 |
| 105 | 0x4f6823 | 0x4f683a | 1 | 2 |
| 106 | 0x4f6848 | 0x4f685c | 1 | 2 |
| 107 | 0x4f6863 | 0x4f6863 | 1 | 1 |
| 108 | 0x4f685e | 0x4f6861 | 1 | 1 |
| 109 | 0x4f6866 | 0x4f68c5 | 2 | 1 |
| 110 | 0x4f66b1 | 0x4f66dc | 1 | 2 |
| 111 | 0x4f66e2 | 0x4f66f4 | 1 | 2 |
| 112 | 0x4f66fa | 0x4f6716 | 1 | 2 |
| 113 | 0x4f6718 | 0x4f6727 | 1 | 2 |
| 114 | 0x4f672d | 0x4f673c | 2 | 2 |
| 115 | 0x4f6748 | 0x4f6757 | 1 | 2 |
| 116 | 0x4f673e | 0x4f6746 | 1 | 1 |
| 117 | 0x4f675d | 0x4f676e | 2 | 2 |
| 118 | 0x4f6774 | 0x4f679d | 1 | 2 |
| 119 | 0x4f67a4 | 0x4f67a4 | 1 | 1 |
| 120 | 0x4f679f | 0x4f67a2 | 1 | 1 |
| 121 | 0x4f67a7 | 0x4f67fd | 2 | 1 |
| 122 | 0x4f7494 | 0x4f7494 | 29 | 1 |
| 123 | 0x4f749f | 0x4f74bf | 3 | 0 |
| 124 | 0x4f6644 | 0x4f6662 | 1 | 2 |
| 125 | 0x4f6669 | 0x4f6669 | 1 | 1 |
| 126 | 0x4f6664 | 0x4f6667 | 1 | 1 |
| 127 | 0x4f666c | 0x4f668a | 2 | 1 |
| 128 | 0x4f65fa | 0x4f6618 | 1 | 2 |
| 129 | 0x4f661f | 0x4f661f | 1 | 1 |
| 130 | 0x4f661a | 0x4f661d | 1 | 1 |
| 131 | 0x4f6622 | 0x4f6642 | 2 | 1 |
| 132 | 0x4f668c | 0x4f668c | 2 | 1 |
| 133 | 0x4f65ac | 0x4f65ca | 1 | 2 |
| 134 | 0x4f65d1 | 0x4f65d1 | 1 | 1 |
| 135 | 0x4f65cc | 0x4f65cf | 1 | 1 |
| 136 | 0x4f65d4 | 0x4f65f5 | 2 | 1 |
| 137 | 0x4f668e | 0x4f66ac | 2 | 1 |
| 138 | 0x4f654d | 0x4f6559 | 1 | 5 |
| 139 | 0x4f6560 | 0x4f6565 | 1 | 1 |
| 140 | 0x4f6575 | 0x4f657a | 1 | 1 |
| 141 | 0x4f657c | 0x4f657c | 1 | 1 |
| 142 | 0x4f656e | 0x4f6573 | 1 | 1 |
| 143 | 0x4f6567 | 0x4f656c | 1 | 1 |
| 144 | 0x4f6581 | 0x4f658e | 5 | 1 |
| 145 | 0x4f64b3 | 0x4f64bf | 1 | 5 |
| 146 | 0x4f64c6 | 0x4f64cb | 1 | 1 |
| 147 | 0x4f64db | 0x4f64e0 | 1 | 1 |
| 148 | 0x4f64e2 | 0x4f64e2 | 1 | 1 |
| 149 | 0x4f64d4 | 0x4f64d9 | 1 | 1 |
| 150 | 0x4f64cd | 0x4f64d2 | 1 | 1 |
| 151 | 0x4f64e7 | 0x4f64f9 | 5 | 1 |
| 152 | 0x4f6592 | 0x4f659e | 2 | 2 |
| 153 | 0x4f64fe | 0x4f64fe | 1 | 1 |
| 154 | 0x4f65a4 | 0x4f65a7 | 1 | 1 |
| 155 | 0x4f6501 | 0x4f6548 | 2 | 1 |
| 156 | 0x4f748a | 0x4f748a | 17 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 22 |
| `cVar3` | local | 4 |
| `fVar10` | local | 21 |
| `fVar8` | local | 1 |
| `iVar1` | local | 22 |
| `in_ECX` | local | 1 |
| `param_1` | param | 62 |
| `param_2` | param | 4 |
| `puVar6` | local | 68 |
| `pvStack_4` | local | 61 |
| `pvStack_c` | local | 30 |
| `sVar4` | local | 12 |
| `uStack_24` | local | 62 |
| `uStack_2a` | local | 40 |
| `uStack_60` | local | 35 |
| `uStack_64` | local | 54 |
| `uStack_68` | local | 35 |
| `uStack_70` | local | 62 |
| `uStack_74` | local | 33 |
| `uVar5` | local | 25 |
| `uVar7` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f6427["FUN_004f6427"]
    FUN_0040727c_caller["FUN_0040727c"]
    FUN_0040727c_caller --> FUN_004f6427
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f6427 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f6427 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f6427 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f6427 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f6427 -->|"call"| FUN_004efe50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f6427 -->|"call"| FUN_004d9e50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f6427 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f6427 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f6427 -->|"call"| FUN_004d88c0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f6427 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f6427 -->|"call"| FUN_004efe50_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f6427 -->|"call"| FUN_004d88c0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004f6427 -->|"call"| FUN_004ef570_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f6427 -->|"call"| FUN_004efe50_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f6427 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f6427 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f6427 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040727c` | `—` | `0x40727c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6456` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f646c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6482` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6536` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f66a2` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f6779` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f67dd` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f67ec` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6833` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f684c` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f68a3` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6910` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f6925` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6990` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6a0b` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6a69` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f6aa7` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f6ab0` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6aff` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6b7a` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f6b8b` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6bda` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6c55` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6cb3` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f6cf1` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f6cfa` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6d49` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f6d8b` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f6db5` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6e0b` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4f6e37` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6ea6` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f6ef1` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6f47` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f6f92` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f6fe8` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f703f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7095` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f70ec` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7142` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f718d` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f71e3` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f7228` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f723f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7294` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4f72b8` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f72e7` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f72fd` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f7317` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f736c` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4f7398` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f73c7` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4f73dd` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f73f7` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f744c` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4f7478` | No | No |  |
| `FUN_0040a125` | `—` | `0x40a125` | `0x4f748a` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f74a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40728e` | FUN_0040727c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004f6427 | — | READ | Yes | Yes |
