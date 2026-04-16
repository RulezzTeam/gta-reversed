# Function: `FUN_00759790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759790` |
| **Signature** | `undefined FUN_00759790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 180 | **Edges:** 272

```mermaid
flowchart TD
    BB0["Block 0\n0x759790\n0x7597e7"]
    BB1["Block 1\n0x7597e9\n0x759800"]
    BB2["Block 2\n0x759802\n0x759802"]
    BB3["Block 3\n0x759805\n0x75981b"]
    BB4["Block 4\n0x75981d\n0x7598b1"]
    BB5["Block 5\n0x7598bb\n0x7598d5"]
    BB6["Block 6\n0x759982\n0x75998d"]
    BB7["Block 7\n0x75998d\n0x75998d"]
    BB8["Block 8\n0x75998f\n0x759996"]
    BB9["Block 9\n0x759998\n0x7599b0"]
    BB10["Block 10\n0x7599b2\n0x7599b5"]
    BB11["Block 11\n0x7599be\n0x7599be"]
    BB12["Block 12\n0x7599b7\n0x7599bc"]
    BB13["Block 13\n0x7599c0\n0x7599c9"]
    BB14["Block 14\n0x7599cb\n0x7599ce"]
    BB15["Block 15\n0x7599d0\n0x7599d0"]
    BB16["Block 16\n0x7599d5\n0x7599da"]
    BB17["Block 17\n0x7599dc\n0x7599e4"]
    BB18["Block 18\n0x7599e6\n0x7599eb"]
    BB19["Block 19\n0x7599f4\n0x7599f4"]
    BB20["Block 20\n0x7599ed\n0x7599f2"]
    BB21["Block 21\n0x7599f6\n0x7599fb"]
    BB22["Block 22\n0x7599fd\n0x759a02"]
    BB23["Block 23\n0x759a0b\n0x759a0b"]
    BB24["Block 24\n0x759a04\n0x759a09"]
    BB25["Block 25\n0x759a0d\n0x759a12"]
    BB26["Block 26\n0x759a22\n0x759a2e"]
    BB27["Block 27\n0x759a30\n0x759a34"]
    BB28["Block 28\n0x759a3d\n0x759a3d"]
    BB29["Block 29\n0x759a36\n0x759a3b"]
    BB30["Block 30\n0x759a3f\n0x759a48"]
    BB31["Block 31\n0x759a4a\n0x759a4e"]
    BB32["Block 32\n0x759a57\n0x759a57"]
    BB33["Block 33\n0x759a50\n0x759a55"]
    BB34["Block 34\n0x759a59\n0x759a5e"]
    BB35["Block 35\n0x759a60\n0x759a62"]
    BB36["Block 36\n0x759a64\n0x759a69"]
    BB37["Block 37\n0x759a72\n0x759a72"]
    BB38["Block 38\n0x759a6b\n0x759a70"]
    BB39["Block 39\n0x759a74\n0x759a76"]
    BB40["Block 40\n0x759a78\n0x759a7d"]
    BB41["Block 41\n0x759a86\n0x759a86"]
    BB42["Block 42\n0x759a7f\n0x759a84"]
    BB43["Block 43\n0x759a88\n0x759a8d"]
    BB44["Block 44\n0x759a8f\n0x759a94"]
    BB45["Block 45\n0x759a99\n0x759aa1"]
    BB46["Block 46\n0x759aa3\n0x759aa8"]
    BB47["Block 47\n0x759ab1\n0x759ab1"]
    BB48["Block 48\n0x759aaa\n0x759aaf"]
    BB49["Block 49\n0x759ab3\n0x759ab8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB45
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 130 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759790 | 0x7597e7 | 0 | 2 |
| 1 | 0x7597e9 | 0x759800 | 2 | 2 |
| 2 | 0x759802 | 0x759802 | 1 | 1 |
| 3 | 0x759805 | 0x75981b | 2 | 2 |
| 4 | 0x75981d | 0x7598b1 | 2 | 2 |
| 5 | 0x7598bb | 0x7598d5 | 2 | 2 |
| 6 | 0x759982 | 0x75998d | 1 | 1 |
| 7 | 0x75998d | 0x75998d | 2 | 2 |
| 8 | 0x75998f | 0x759996 | 1 | 1 |
| 9 | 0x759998 | 0x7599b0 | 1 | 2 |
| 10 | 0x7599b2 | 0x7599b5 | 1 | 2 |
| 11 | 0x7599be | 0x7599be | 2 | 1 |
| 12 | 0x7599b7 | 0x7599bc | 1 | 1 |
| 13 | 0x7599c0 | 0x7599c9 | 2 | 2 |
| 14 | 0x7599cb | 0x7599ce | 1 | 2 |
| 15 | 0x7599d0 | 0x7599d0 | 1 | 1 |
| 16 | 0x7599d5 | 0x7599da | 3 | 2 |
| 17 | 0x7599dc | 0x7599e4 | 1 | 2 |
| 18 | 0x7599e6 | 0x7599eb | 1 | 2 |
| 19 | 0x7599f4 | 0x7599f4 | 2 | 1 |
| 20 | 0x7599ed | 0x7599f2 | 1 | 1 |
| 21 | 0x7599f6 | 0x7599fb | 2 | 2 |
| 22 | 0x7599fd | 0x759a02 | 1 | 2 |
| 23 | 0x759a0b | 0x759a0b | 2 | 1 |
| 24 | 0x759a04 | 0x759a09 | 1 | 1 |
| 25 | 0x759a0d | 0x759a12 | 2 | 2 |
| 26 | 0x759a22 | 0x759a2e | 2 | 2 |
| 27 | 0x759a30 | 0x759a34 | 1 | 2 |
| 28 | 0x759a3d | 0x759a3d | 2 | 1 |
| 29 | 0x759a36 | 0x759a3b | 1 | 1 |
| 30 | 0x759a3f | 0x759a48 | 2 | 2 |
| 31 | 0x759a4a | 0x759a4e | 1 | 2 |
| 32 | 0x759a57 | 0x759a57 | 2 | 1 |
| 33 | 0x759a50 | 0x759a55 | 1 | 1 |
| 34 | 0x759a59 | 0x759a5e | 2 | 2 |
| 35 | 0x759a60 | 0x759a62 | 1 | 2 |
| 36 | 0x759a64 | 0x759a69 | 1 | 2 |
| 37 | 0x759a72 | 0x759a72 | 2 | 1 |
| 38 | 0x759a6b | 0x759a70 | 1 | 1 |
| 39 | 0x759a74 | 0x759a76 | 2 | 2 |
| 40 | 0x759a78 | 0x759a7d | 1 | 2 |
| 41 | 0x759a86 | 0x759a86 | 2 | 1 |
| 42 | 0x759a7f | 0x759a84 | 1 | 1 |
| 43 | 0x759a88 | 0x759a8d | 2 | 2 |
| 44 | 0x759a8f | 0x759a94 | 1 | 1 |
| 45 | 0x759a99 | 0x759aa1 | 2 | 2 |
| 46 | 0x759aa3 | 0x759aa8 | 1 | 2 |
| 47 | 0x759ab1 | 0x759ab1 | 2 | 1 |
| 48 | 0x759aaa | 0x759aaf | 1 | 1 |
| 49 | 0x759ab3 | 0x759ab8 | 2 | 2 |
| 50 | 0x759aba | 0x759abf | 1 | 2 |
| 51 | 0x759ac8 | 0x759ac8 | 2 | 1 |
| 52 | 0x759ac1 | 0x759ac6 | 1 | 1 |
| 53 | 0x759aca | 0x759ad3 | 2 | 2 |
| 54 | 0x759ad5 | 0x759ad7 | 1 | 2 |
| 55 | 0x759ad9 | 0x759ade | 1 | 2 |
| 56 | 0x759ae7 | 0x759ae7 | 2 | 1 |
| 57 | 0x759ae0 | 0x759ae5 | 1 | 1 |
| 58 | 0x759ae9 | 0x759aef | 2 | 2 |
| 59 | 0x759af1 | 0x759af6 | 1 | 2 |
| 60 | 0x759aff | 0x759aff | 2 | 1 |
| 61 | 0x759af8 | 0x759afd | 1 | 1 |
| 62 | 0x759b01 | 0x759b06 | 2 | 2 |
| 63 | 0x759b13 | 0x759b15 | 2 | 2 |
| 64 | 0x759b17 | 0x759b1c | 1 | 2 |
| 65 | 0x759b25 | 0x759b25 | 2 | 1 |
| 66 | 0x759b1e | 0x759b23 | 1 | 1 |
| 67 | 0x759b27 | 0x759b29 | 2 | 2 |
| 68 | 0x759b2b | 0x759b30 | 1 | 2 |
| 69 | 0x759b39 | 0x759b39 | 2 | 1 |
| 70 | 0x759b32 | 0x759b37 | 1 | 1 |
| 71 | 0x759b3b | 0x759b3d | 2 | 2 |
| 72 | 0x759b3f | 0x759b44 | 1 | 2 |
| 73 | 0x759b4d | 0x759b4d | 2 | 1 |
| 74 | 0x759b46 | 0x759b4b | 1 | 1 |
| 75 | 0x759b4f | 0x759b51 | 2 | 2 |
| 76 | 0x759b53 | 0x759b58 | 1 | 2 |
| 77 | 0x759b61 | 0x759b61 | 2 | 1 |
| 78 | 0x759b5a | 0x759b5f | 1 | 1 |
| 79 | 0x759b63 | 0x759b69 | 2 | 2 |
| 80 | 0x759be3 | 0x759be5 | 1 | 2 |
| 81 | 0x759be7 | 0x759bec | 1 | 2 |
| 82 | 0x759bf5 | 0x759bf5 | 2 | 1 |
| 83 | 0x759bee | 0x759bf3 | 1 | 1 |
| 84 | 0x759bf7 | 0x759bf9 | 2 | 2 |
| 85 | 0x759bfb | 0x759c00 | 1 | 2 |
| 86 | 0x759c09 | 0x759c09 | 2 | 1 |
| 87 | 0x759c02 | 0x759c07 | 1 | 1 |
| 88 | 0x759c0b | 0x759c11 | 2 | 2 |
| 89 | 0x759c13 | 0x759c18 | 1 | 2 |
| 90 | 0x759c21 | 0x759c21 | 2 | 1 |
| 91 | 0x759c1a | 0x759c1f | 1 | 1 |
| 92 | 0x759c23 | 0x759c29 | 2 | 2 |
| 93 | 0x759c2b | 0x759c30 | 1 | 2 |
| 94 | 0x759c39 | 0x759c39 | 2 | 1 |
| 95 | 0x759c32 | 0x759c37 | 1 | 1 |
| 96 | 0x759c3b | 0x759c43 | 2 | 1 |
| 97 | 0x759b6b | 0x759b71 | 1 | 2 |
| 98 | 0x759b73 | 0x759b78 | 1 | 2 |
| 99 | 0x759b81 | 0x759b81 | 2 | 1 |
| 100 | 0x759b7a | 0x759b7f | 1 | 1 |
| 101 | 0x759b83 | 0x759b89 | 2 | 2 |
| 102 | 0x759b8b | 0x759b90 | 1 | 2 |
| 103 | 0x759b99 | 0x759b99 | 2 | 1 |
| 104 | 0x759b92 | 0x759b97 | 1 | 1 |
| 105 | 0x759b9b | 0x759ba1 | 2 | 2 |
| 106 | 0x759ba3 | 0x759ba8 | 1 | 2 |
| 107 | 0x759bb1 | 0x759bb1 | 2 | 1 |
| 108 | 0x759baa | 0x759baf | 1 | 1 |
| 109 | 0x759bb3 | 0x759bb9 | 2 | 2 |
| 110 | 0x759bbb | 0x759bc0 | 1 | 2 |
| 111 | 0x759bd5 | 0x759be1 | 2 | 1 |
| 112 | 0x759bc2 | 0x759bd3 | 1 | 1 |
| 113 | 0x759b08 | 0x759b0a | 1 | 1 |
| 114 | 0x759a14 | 0x759a19 | 1 | 1 |
| 115 | 0x759c5c | 0x759c5c | 8 | 1 |
| 116 | 0x759c5e | 0x759c73 | 2 | 2 |
| 117 | 0x759c75 | 0x759c7b | 1 | 2 |
| 118 | 0x759c7d | 0x759c7e | 1 | 2 |
| 119 | 0x759c8e | 0x759c91 | 1 | 1 |
| 120 | 0x759c80 | 0x759c81 | 1 | 2 |
| 121 | 0x759c89 | 0x759c8c | 1 | 1 |
| 122 | 0x759c95 | 0x759c9e | 3 | 1 |
| 123 | 0x759ca0 | 0x759ca5 | 2 | 2 |
| 124 | 0x759cc9 | 0x759cd2 | 1 | 1 |
| 125 | 0x759ca7 | 0x759ca8 | 1 | 2 |
| 126 | 0x759cbb | 0x759cc7 | 1 | 1 |
| 127 | 0x759caa | 0x759cab | 1 | 2 |
| 128 | 0x759cad | 0x759cb9 | 1 | 1 |
| 129 | 0x759cdd | 0x759d69 | 4 | 2 |
| 130 | 0x759d94 | 0x759d96 | 1 | 2 |
| 131 | 0x759d98 | 0x759d9d | 1 | 2 |
| 132 | 0x759da6 | 0x759da6 | 2 | 1 |
| 133 | 0x759d9f | 0x759da4 | 1 | 1 |
| 134 | 0x759da8 | 0x759dad | 2 | 2 |
| 135 | 0x759daf | 0x759db4 | 1 | 2 |
| 136 | 0x759db6 | 0x759dbb | 1 | 1 |
| 137 | 0x759d6b | 0x759d6d | 1 | 2 |
| 138 | 0x759d6f | 0x759d74 | 1 | 2 |
| 139 | 0x759d7d | 0x759d7d | 2 | 1 |
| 140 | 0x759d76 | 0x759d7b | 1 | 1 |
| 141 | 0x759d7f | 0x759d84 | 2 | 2 |
| 142 | 0x759d86 | 0x759d8b | 1 | 2 |
| 143 | 0x759dbd | 0x759dbd | 4 | 1 |
| 144 | 0x759d8d | 0x759d92 | 1 | 1 |
| 145 | 0x759dbf | 0x759dca | 3 | 2 |
| 146 | 0x759e47 | 0x759e4b | 1 | 2 |
| 147 | 0x759e4d | 0x759e51 | 1 | 1 |
| 148 | 0x759e55 | 0x759e58 | 2 | 2 |
| 149 | 0x759f1b | 0x759f78 | 1 | 1 |
| 150 | 0x759f7b | 0x759f7b | 2 | 2 |
| 151 | 0x759f7b | 0x759f7b | 1 | 1 |
| 152 | 0x759f7d | 0x759f7f | 1 | 1 |
| 153 | 0x759f82 | 0x759f82 | 2 | 2 |
| 154 | 0x759f82 | 0x759f82 | 1 | 1 |
| 155 | 0x759dcc | 0x759e15 | 1 | 2 |
| 156 | 0x759e17 | 0x759e28 | 1 | 1 |
| 157 | 0x759e2b | 0x759e2f | 2 | 2 |
| 158 | 0x759e31 | 0x759e35 | 1 | 1 |
| 159 | 0x759e39 | 0x759e3c | 2 | 2 |
| 160 | 0x759e67 | 0x759ec9 | 1 | 1 |
| 161 | 0x759ec9 | 0x759ec9 | 2 | 2 |
| 162 | 0x759ecb | 0x759ef2 | 1 | 1 |
| 163 | 0x759ef4 | 0x759f07 | 1 | 1 |
| 164 | 0x759f0a | 0x759f0a | 2 | 2 |
| 165 | 0x759f0a | 0x759f0a | 1 | 1 |
| 166 | 0x759f0c | 0x759f0e | 1 | 1 |
| 167 | 0x759f11 | 0x759f11 | 2 | 2 |
| 168 | 0x759f11 | 0x759f11 | 1 | 1 |
| 169 | 0x759f13 | 0x759f19 | 1 | 1 |
| 170 | 0x7598db | 0x75996c | 1 | 2 |
| 171 | 0x75996e | 0x759975 | 1 | 1 |
| 172 | 0x759979 | 0x75997d | 2 | 1 |
| 173 | 0x759f88 | 0x759f92 | 3 | 2 |
| 174 | 0x759f9c | 0x75a002 | 2 | 1 |
| 175 | 0x75a002 | 0x75a002 | 2 | 2 |
| 176 | 0x75a004 | 0x75a01f | 1 | 1 |
| 177 | 0x75a021 | 0x75a03a | 1 | 2 |
| 178 | 0x75a03c | 0x75a05e | 2 | 2 |
| 179 | 0x75a060 | 0x75a08d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_c` | local | 34 |
| `iStack_1c` | local | 31 |
| `iStack_3c` | local | 8 |
| `iStack_4c` | local | 8 |
| `iVar11` | local | 29 |
| `iVar14` | local | 27 |
| `iVar15` | local | 4 |
| `iVar19` | local | 15 |
| `iVar20` | local | 9 |
| `iVar21` | local | 3 |
| `iVar22` | local | 16 |
| `iVar23` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar9` | local | 20 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_10` | local | 36 |
| `piVar10` | local | 1 |
| `piVar12` | local | 4 |
| `piVar8` | local | 2 |
| `ppiVar2` | local | 1 |
| `puVar1` | local | 1 |
| `puVar13` | local | 1 |
| `puVar17` | local | 13 |
| `puVar18` | local | 13 |
| `uStack_14` | local | 32 |
| `uStack_18` | local | 32 |
| `uStack_28` | local | 13 |
| `uStack_38` | local | 8 |
| `uStack_48` | local | 6 |
| `uVar16` | local | 10 |
| `uVar24` | local | 2 |
| `uVar5` | local | 1 |
| `uVar7` | local | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_2 | uint |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75a090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00759790["FUN_00759790"]
    FUN_007591d0_caller["FUN_007591d0"]
    FUN_007591d0_caller --> FUN_00759790
    FUN_0075a090_callee["FUN_0075a090"]
    FUN_00759790 -->|"call"| FUN_0075a090_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    FUN_0075a250_callee["FUN_0075a250"]
    FUN_00759790 -->|"call"| FUN_0075a250_callee
    FUN_0075a370_callee["FUN_0075a370"]
    FUN_00759790 -->|"call"| FUN_0075a370_callee
    FUN_0075a370_callee["FUN_0075a370"]
    FUN_00759790 -->|"call"| FUN_0075a370_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00759790 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007591d0` | `—` | `0x7591d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0075a090` | `—` | `0x75a090` | `0x7597d5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759832` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75985e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75987b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75989c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7598f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75991d` | Yes | No |  |
| `FUN_0075a250` | `—` | `0x75a250` | `0x759d35` | No | No |  |
| `FUN_0075a370` | `—` | `0x75a370` | `0x759d4b` | No | No |  |
| `FUN_0075a370` | `—` | `0x75a370` | `0x759dfe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759e7c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759eb7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759f30` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759f61` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759fa9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759fc7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759fd6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759ff3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a012` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x75a026` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a04b` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x75a065` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a078` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7593f5` | FUN_007591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
