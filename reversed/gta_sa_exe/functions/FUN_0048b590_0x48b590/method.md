# Function: `FUN_0048b590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b590` |
| **Signature** | `undefined FUN_0048b590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 149 | **Edges:** 259

```mermaid
flowchart TD
    BB0["Block 0\n0x48b590\n0x48b5dd"]
    BB1["Block 1\n0x48cbe2\n0x48cc11"]
    BB2["Block 2\n0x48cc13\n0x48cc1b"]
    BB3["Block 3\n0x48cc1d\n0x48cc24"]
    BB4["Block 4\n0x48cc26\n0x48cc36"]
    BB5["Block 5\n0x48cb6d\n0x48cb93"]
    BB6["Block 6\n0x48cb95\n0x48cb9d"]
    BB7["Block 7\n0x48cb9f\n0x48cba6"]
    BB8["Block 8\n0x48cba8\n0x48cbbe"]
    BB9["Block 9\n0x48cbc0\n0x48cbd4"]
    BB10["Block 10\n0x48cbd7\n0x48cbe0"]
    BB11["Block 11\n0x48cb51\n0x48cb68"]
    BB12["Block 12\n0x48cb16\n0x48cb4c"]
    BB13["Block 13\n0x48ca89\n0x48cafb"]
    BB14["Block 14\n0x48ca44\n0x48ca87"]
    BB15["Block 15\n0x48cb00\n0x48cb0a"]
    BB16["Block 16\n0x48ca1c\n0x48ca3f"]
    BB17["Block 17\n0x48c9f4\n0x48ca17"]
    BB18["Block 18\n0x48c863\n0x48c8cc"]
    BB19["Block 19\n0x48c8da\n0x48c8da"]
    BB20["Block 20\n0x48c8ce\n0x48c8d8"]
    BB21["Block 21\n0x48c8dc\n0x48c94e"]
    BB22["Block 22\n0x48c967\n0x48c967"]
    BB23["Block 23\n0x48c950\n0x48c965"]
    BB24["Block 24\n0x48c969\n0x48c99d"]
    BB25["Block 25\n0x48c99f\n0x48c99f"]
    BB26["Block 26\n0x48c9a6\n0x48c9d5"]
    BB27["Block 27\n0x48c9db\n0x48c9ef"]
    BB28["Block 28\n0x48c832\n0x48c85e"]
    BB29["Block 29\n0x48c7d7\n0x48c82d"]
    BB30["Block 30\n0x48c768\n0x48c78c"]
    BB31["Block 31\n0x48c7bd\n0x48c7d2"]
    BB32["Block 32\n0x48c78e\n0x48c796"]
    BB33["Block 33\n0x48c79c\n0x48c79f"]
    BB34["Block 34\n0x48c7a1\n0x48c7a1"]
    BB35["Block 35\n0x48c798\n0x48c79a"]
    BB36["Block 36\n0x48c7ab\n0x48c7b8"]
    BB37["Block 37\n0x48c6d1\n0x48c763"]
    BB38["Block 38\n0x48c69d\n0x48c6ad"]
    BB39["Block 39\n0x48c6c0\n0x48c6cc"]
    BB40["Block 40\n0x48c6af\n0x48c6bb"]
    BB41["Block 41\n0x48c65a\n0x48c66a"]
    BB42["Block 42\n0x48c685\n0x48c698"]
    BB43["Block 43\n0x48c66c\n0x48c680"]
    BB44["Block 44\n0x48c589\n0x48c655"]
    BB45["Block 45\n0x48c52f\n0x48c584"]
    BB46["Block 46\n0x48c49d\n0x48c52a"]
    BB47["Block 47\n0x48c45c\n0x48c483"]
    BB48["Block 48\n0x48c485\n0x48c485"]
    BB49["Block 49\n0x48c418\n0x48c43e"]
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB47 -->|"branch true"| BB48
    MORE["... 99 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b590 | 0x48b5dd | 0 | 66 |
| 1 | 0x48cbe2 | 0x48cc11 | 1 | 2 |
| 2 | 0x48cc13 | 0x48cc1b | 1 | 2 |
| 3 | 0x48cc1d | 0x48cc24 | 1 | 2 |
| 4 | 0x48cc26 | 0x48cc36 | 3 | 1 |
| 5 | 0x48cb6d | 0x48cb93 | 1 | 2 |
| 6 | 0x48cb95 | 0x48cb9d | 1 | 2 |
| 7 | 0x48cb9f | 0x48cba6 | 1 | 2 |
| 8 | 0x48cba8 | 0x48cbbe | 3 | 2 |
| 9 | 0x48cbc0 | 0x48cbd4 | 1 | 1 |
| 10 | 0x48cbd7 | 0x48cbe0 | 3 | 1 |
| 11 | 0x48cb51 | 0x48cb68 | 1 | 1 |
| 12 | 0x48cb16 | 0x48cb4c | 1 | 1 |
| 13 | 0x48ca89 | 0x48cafb | 1 | 1 |
| 14 | 0x48ca44 | 0x48ca87 | 1 | 1 |
| 15 | 0x48cb00 | 0x48cb0a | 2 | 1 |
| 16 | 0x48ca1c | 0x48ca3f | 1 | 1 |
| 17 | 0x48c9f4 | 0x48ca17 | 1 | 1 |
| 18 | 0x48c863 | 0x48c8cc | 1 | 2 |
| 19 | 0x48c8da | 0x48c8da | 1 | 1 |
| 20 | 0x48c8ce | 0x48c8d8 | 1 | 1 |
| 21 | 0x48c8dc | 0x48c94e | 2 | 2 |
| 22 | 0x48c967 | 0x48c967 | 1 | 1 |
| 23 | 0x48c950 | 0x48c965 | 1 | 1 |
| 24 | 0x48c969 | 0x48c99d | 2 | 2 |
| 25 | 0x48c99f | 0x48c99f | 1 | 1 |
| 26 | 0x48c9a6 | 0x48c9d5 | 2 | 2 |
| 27 | 0x48c9db | 0x48c9ef | 1 | 1 |
| 28 | 0x48c832 | 0x48c85e | 1 | 1 |
| 29 | 0x48c7d7 | 0x48c82d | 1 | 1 |
| 30 | 0x48c768 | 0x48c78c | 1 | 2 |
| 31 | 0x48c7bd | 0x48c7d2 | 1 | 1 |
| 32 | 0x48c78e | 0x48c796 | 1 | 2 |
| 33 | 0x48c79c | 0x48c79f | 1 | 2 |
| 34 | 0x48c7a1 | 0x48c7a1 | 1 | 1 |
| 35 | 0x48c798 | 0x48c79a | 1 | 1 |
| 36 | 0x48c7ab | 0x48c7b8 | 3 | 1 |
| 37 | 0x48c6d1 | 0x48c763 | 1 | 1 |
| 38 | 0x48c69d | 0x48c6ad | 1 | 2 |
| 39 | 0x48c6c0 | 0x48c6cc | 1 | 1 |
| 40 | 0x48c6af | 0x48c6bb | 1 | 1 |
| 41 | 0x48c65a | 0x48c66a | 1 | 2 |
| 42 | 0x48c685 | 0x48c698 | 1 | 1 |
| 43 | 0x48c66c | 0x48c680 | 1 | 1 |
| 44 | 0x48c589 | 0x48c655 | 1 | 1 |
| 45 | 0x48c52f | 0x48c584 | 1 | 1 |
| 46 | 0x48c49d | 0x48c52a | 1 | 1 |
| 47 | 0x48c45c | 0x48c483 | 1 | 2 |
| 48 | 0x48c485 | 0x48c485 | 1 | 1 |
| 49 | 0x48c418 | 0x48c43e | 1 | 2 |
| 50 | 0x48c444 | 0x48c457 | 1 | 1 |
| 51 | 0x48c3d5 | 0x48c402 | 1 | 2 |
| 52 | 0x48c408 | 0x48c413 | 1 | 1 |
| 53 | 0x48c391 | 0x48c3b7 | 1 | 2 |
| 54 | 0x48c3bd | 0x48c3d0 | 1 | 1 |
| 55 | 0x48c351 | 0x48c38c | 1 | 1 |
| 56 | 0x48c2f8 | 0x48c31c | 1 | 2 |
| 57 | 0x48c32e | 0x48c32e | 1 | 1 |
| 58 | 0x48c31e | 0x48c32c | 1 | 1 |
| 59 | 0x48c330 | 0x48c34c | 2 | 1 |
| 60 | 0x48c2e9 | 0x48c2f3 | 1 | 1 |
| 61 | 0x48c29e | 0x48c2bf | 1 | 2 |
| 62 | 0x48c2c5 | 0x48c2cb | 1 | 2 |
| 63 | 0x48c2d1 | 0x48c2e4 | 1 | 1 |
| 64 | 0x48c28f | 0x48c299 | 1 | 1 |
| 65 | 0x48c244 | 0x48c28a | 1 | 1 |
| 66 | 0x48c216 | 0x48c23f | 1 | 1 |
| 67 | 0x48c206 | 0x48c211 | 1 | 1 |
| 68 | 0x48c1dd | 0x48c201 | 1 | 1 |
| 69 | 0x48c1b0 | 0x48c1d8 | 1 | 1 |
| 70 | 0x48c165 | 0x48c18e | 1 | 2 |
| 71 | 0x48c1a0 | 0x48c1ab | 1 | 1 |
| 72 | 0x48c190 | 0x48c19b | 1 | 1 |
| 73 | 0x48c12a | 0x48c160 | 1 | 1 |
| 74 | 0x48c109 | 0x48c125 | 1 | 1 |
| 75 | 0x48c0c3 | 0x48c0eb | 1 | 2 |
| 76 | 0x48c0f1 | 0x48c104 | 1 | 1 |
| 77 | 0x48c48a | 0x48c498 | 4 | 1 |
| 78 | 0x48c07b | 0x48c0a1 | 1 | 2 |
| 79 | 0x48c0b3 | 0x48c0be | 1 | 1 |
| 80 | 0x48c0a3 | 0x48c0ae | 1 | 1 |
| 81 | 0x48c02b | 0x48c053 | 1 | 2 |
| 82 | 0x48c068 | 0x48c076 | 1 | 1 |
| 83 | 0x48c055 | 0x48c063 | 1 | 1 |
| 84 | 0x48bfe3 | 0x48c009 | 1 | 2 |
| 85 | 0x48c01b | 0x48c026 | 1 | 1 |
| 86 | 0x48c00b | 0x48c016 | 1 | 1 |
| 87 | 0x48bfc3 | 0x48bfde | 1 | 1 |
| 88 | 0x48bef2 | 0x48bf1f | 1 | 2 |
| 89 | 0x48bf21 | 0x48bf2e | 1 | 1 |
| 90 | 0x48bf31 | 0x48bfbe | 2 | 1 |
| 91 | 0x48bded | 0x48be1b | 1 | 2 |
| 92 | 0x48be1d | 0x48be28 | 1 | 1 |
| 93 | 0x48be2b | 0x48bea0 | 2 | 2 |
| 94 | 0x48becb | 0x48beed | 1 | 1 |
| 95 | 0x48bea2 | 0x48bec6 | 1 | 1 |
| 96 | 0x48bda3 | 0x48bde8 | 1 | 1 |
| 97 | 0x48bd7b | 0x48bd9e | 1 | 1 |
| 98 | 0x48bcc6 | 0x48bd04 | 1 | 1 |
| 99 | 0x48bd04 | 0x48bd04 | 2 | 2 |
| 100 | 0x48bd10 | 0x48bd21 | 1 | 1 |
| 101 | 0x48bd27 | 0x48bd32 | 1 | 2 |
| 102 | 0x48bd68 | 0x48bd76 | 1 | 1 |
| 103 | 0x48bd40 | 0x48bd51 | 2 | 2 |
| 104 | 0x48bd53 | 0x48bd63 | 1 | 1 |
| 105 | 0x48bc0a | 0x48bc3b | 1 | 2 |
| 106 | 0x48bc3d | 0x48bc4c | 1 | 1 |
| 107 | 0x48bc4f | 0x48bcc1 | 2 | 1 |
| 108 | 0x48bba6 | 0x48bbd0 | 1 | 2 |
| 109 | 0x48bbd2 | 0x48bbe0 | 1 | 2 |
| 110 | 0x48bbe2 | 0x48bbf0 | 1 | 2 |
| 111 | 0x48bbf2 | 0x48bbf2 | 2 | 1 |
| 112 | 0x48bbf7 | 0x48bc05 | 3 | 1 |
| 113 | 0x48bb50 | 0x48bb72 | 1 | 2 |
| 114 | 0x48bb74 | 0x48bb80 | 1 | 2 |
| 115 | 0x48bb82 | 0x48bb8d | 1 | 1 |
| 116 | 0x48bb93 | 0x48bba1 | 3 | 1 |
| 117 | 0x48ba97 | 0x48bb0f | 1 | 2 |
| 118 | 0x48bb16 | 0x48bb16 | 1 | 1 |
| 119 | 0x48bb11 | 0x48bb14 | 1 | 1 |
| 120 | 0x48bb19 | 0x48bb4b | 2 | 1 |
| 121 | 0x48cc3d | 0x48cc3d | 1 | 1 |
| 122 | 0x48ba8b | 0x48ba92 | 1 | 1 |
| 123 | 0x48b9fb | 0x48ba86 | 1 | 1 |
| 124 | 0x48b9b0 | 0x48b9d9 | 1 | 2 |
| 125 | 0x48b9eb | 0x48b9f6 | 1 | 1 |
| 126 | 0x48b9db | 0x48b9e6 | 1 | 1 |
| 127 | 0x48cc39 | 0x48cc3b | 3 | 1 |
| 128 | 0x48b98d | 0x48b9ab | 1 | 1 |
| 129 | 0x48b900 | 0x48b968 | 1 | 2 |
| 130 | 0x48b96e | 0x48b976 | 1 | 2 |
| 131 | 0x48b97c | 0x48b988 | 1 | 1 |
| 132 | 0x48b7b5 | 0x48b827 | 1 | 2 |
| 133 | 0x48b82d | 0x48b892 | 1 | 2 |
| 134 | 0x48b8b0 | 0x48b8da | 2 | 1 |
| 135 | 0x48b894 | 0x48b8ae | 1 | 1 |
| 136 | 0x48b8df | 0x48b8e4 | 2 | 1 |
| 137 | 0x48b8e6 | 0x48b8e8 | 3 | 1 |
| 138 | 0x48b8ed | 0x48b8fb | 4 | 1 |
| 139 | 0x48b75a | 0x48b7b0 | 1 | 1 |
| 140 | 0x48b72c | 0x48b755 | 1 | 1 |
| 141 | 0x48b6fe | 0x48b727 | 1 | 1 |
| 142 | 0x48b6d0 | 0x48b6f9 | 1 | 1 |
| 143 | 0x48b6a0 | 0x48b6cb | 1 | 1 |
| 144 | 0x48b672 | 0x48b69b | 1 | 1 |
| 145 | 0x48b644 | 0x48b66d | 1 | 1 |
| 146 | 0x48b614 | 0x48b63f | 1 | 1 |
| 147 | 0x48b5e4 | 0x48b60f | 1 | 1 |
| 148 | 0x48cc41 | 0x48cc41 | 76 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_a9` | local | 10 |
| `cVar1` | local | 1 |
| `fStack_38` | local | 215 |
| `fStack_3c` | local | 215 |
| `fStack_40` | local | 216 |
| `fStack_48` | local | 217 |
| `fStack_4c` | local | 217 |
| `fStack_60` | local | 216 |
| `fStack_64` | local | 216 |
| `fStack_68` | local | 216 |
| `fStack_6c` | local | 217 |
| `fStack_70` | local | 217 |
| `fStack_74` | local | 217 |
| `fStack_8c` | local | 220 |
| `fStack_94` | local | 207 |
| `fStack_98` | local | 215 |
| `fStack_9c` | local | 217 |
| `fStack_a0` | local | 217 |
| `fStack_a4` | local | 217 |
| `fStack_a8` | local | 217 |
| `fStack_b4` | local | 211 |
| `fStack_b8` | local | 212 |
| `fStack_bc` | local | 213 |
| `fStack_c0` | local | 217 |
| `fStack_c4` | local | 21 |
| `fVar11` | local | 10 |
| `fVar12` | local | 6 |
| `fVar13` | local | 5 |
| `fVar14` | local | 5 |
| `fVar16` | local | 2 |
| `fVar4` | local | 7 |
| `iVar7` | local | 1 |
| `iVar8` | local | 27 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 2 |
| `piVar6` | local | 9 |
| `puStack_8` | local | 218 |
| `puVar5` | local | 2 |
| `pvStack_c` | local | 217 |
| `uStack_4` | local | 219 |
| `uStack_44` | local | 217 |
| `uStack_84` | local | 218 |
| `uStack_88` | local | 218 |
| `uStack_90` | local | 217 |
| `uVar10` | local | 3 |
| `uVar15` | local | 3 |
| `uVar2` | local | 1 |
| `uVar9` | local | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x464790, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x404910, 8) |
| call_arg | callee: (ram, 0x454ac0, 8) |
| call_arg | callee: (ram, 0x464370, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x44fee0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0048b590["FUN_0048b590"]
    FUN_00464790_callee["FUN_00464790"]
    FUN_0048b590 -->|"call"| FUN_00464790_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_0048b590 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_0048b590 -->|"call"| FUN_004859d0_callee
    FUN_00464790_callee["FUN_00464790"]
    FUN_0048b590 -->|"call"| FUN_00464790_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_0048b590 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_0048b590 -->|"call"| FUN_004859d0_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_0048b590 -->|"call"| FUN_00464080_callee
    FUN_00464790_callee["FUN_00464790"]
    FUN_0048b590 -->|"call"| FUN_00464790_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_0048b590 -->|"call"| FUN_004859d0_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_0048b590 -->|"call"| FUN_00464080_callee
    FUN_00464790_callee["FUN_00464790"]
    FUN_0048b590 -->|"call"| FUN_00464790_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_0048b590 -->|"call"| FUN_004859d0_callee
    FUN_00464790_callee["FUN_00464790"]
    FUN_0048b590 -->|"call"| FUN_00464790_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_0048b590 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_0048b590 -->|"call"| FUN_004859d0_callee
    FUN_00464790_callee["FUN_00464790"]
    FUN_0048b590 -->|"call"| FUN_00464790_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_0048b590 -->|"call"| FUN_00464080_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464790` | `—` | `0x464790` | `0x48b5e8` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b5f3` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b608` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x48b618` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b623` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b638` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b648` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x48b651` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b666` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b676` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x48b67f` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b694` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x48b6a4` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b6af` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b6c4` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x48b6d4` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b6df` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b6f2` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b702` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x48b70b` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b720` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b730` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x48b739` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b74e` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b75e` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48b76f` | No | No |  |
| `thunk_FUN_01568bd0` | `—` | `0x454ac0` | `0x48b798` | No | Yes | FUN_01568bd0 |
| `FUN_00464370` | `—` | `0x464370` | `0x48b7a9` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b7b9` | No | No |  |
| `FUN_0044fee0` | `—` | `0x44fee0` | `0x48b81d` | No | No |  |
| `FUN_004505e0` | `—` | `0x4505e0` | `0x48b83e` | No | No |  |
| `FUN_004505e0` | `—` | `0x4505e0` | `0x48b877` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x48b8e8` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48b8f4` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b904` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48b916` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x48b93c` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b991` | No | No |  |
| `FUN_004094b0` | `—` | `0x4094b0` | `0x48b9a1` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b9b4` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48b9c6` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48b9ff` | No | No |  |
| `thunk_FUN_0156ab70` | `—` | `0x460df0` | `0x48ba7c` | No | Yes | FUN_0156ab70 |
| `thunk_FUN_0156ef70` | `—` | `0x460ec0` | `0x48ba8b` | No | Yes | FUN_0156ef70 |
| `FUN_00464080` | `—` | `0x464080` | `0x48ba9b` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48baad` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x48baee` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x48bb1e` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x48bb44` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bb54` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48bb66` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48bb9a` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bbaa` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48bbbb` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x48bbd8` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x48bbe8` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48bbfe` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bc0e` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x48bc43` | No | No |  |
| `FUN_00464250` | `—` | `0x464250` | `0x48bc51` | No | No |  |
| `FUN_00582870` | `—` | `0x582870` | `0x48bc57` | No | No |  |
| `FUN_00583920` | `—` | `0x583920` | `0x48bc9a` | No | No |  |
| `FUN_00583d70` | `—` | `0x583d70` | `0x48bca8` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x48bcba` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bcca` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48bcdc` | No | No |  |
| `FUN_006a2450` | `—` | `0x6a2450` | `0x48bd5c` | No | No |  |
| `FUN_006a2450` | `—` | `0x6a2450` | `0x48bd6f` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bd7f` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48bd90` | No | No |  |
| `FUN_006a2460` | `—` | `0x6a2460` | `0x48bd97` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bda7` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48bdda` | No | No |  |
| `FUN_006a2470` | `—` | `0x6a2470` | `0x48bde1` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bdf1` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x48be23` | No | No |  |
| `FUN_0044f8c0` | `—` | `0x44f8c0` | `0x48be7e` | No | No |  |
| `FUN_004505e0` | `—` | `0x4505e0` | `0x48be95` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bef6` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x48bf29` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x48bfb4` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bfc7` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48bfe7` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48bff9` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c02f` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48c040` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c07f` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x48c091` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c0c7` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x48c0de` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48c0fd` | No | No |  |
| `FUN_0056ea30` | `—` | `0x56ea30` | `0x48c11e` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c12e` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48c140` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x48c14b` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x48c159` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c169` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48c17b` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c1b4` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48c1c5` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c1e1` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48c1f3` | No | No |  |
| `FUN_006af910` | `—` | `0x6af910` | `0x48c1fa` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c20a` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c21a` | No | No |  |
| `FUN_004e3ed0` | `—` | `0x4e3ed0` | `0x48c235` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c248` | No | No |  |
| `FUN_00410c00` | `—` | `0x410c00` | `0x48c280` | No | No |  |
| `FUN_00487d10` | `—` | `0x487d10` | `0x48c292` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c2a2` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x48c2b3` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48c2dd` | No | No |  |
| `FUN_00489150` | `—` | `0x489150` | `0x48c2ec` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c2fc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x48c303` | No | No |  |
| `FUN_0062f690` | `—` | `0x62f690` | `0x48c327` | No | No |  |
| `FUN_00465c20` | `—` | `0x465c20` | `0x48c345` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x48c35a` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x48c364` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x48c374` | No | No |  |
| `thunk_FUN_0156ace0` | `—` | `0x4704b0` | `0x48c385` | No | Yes | FUN_0156ace0 |
| `FUN_00463d50` | `—` | `0x463d50` | `0x48c39a` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x48c3a4` | No | Yes | FUN_004017fa |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48c3c9` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x48c3de` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x48c3e8` | No | No |  |
| `thunk_FUN_0156b210` | `—` | `0x470510` | `0x48c3fb` | No | Yes | FUN_0156b210 |
| `FUN_0048b570` | `—` | `0x48b570` | `0x48c409` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c41c` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48c432` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48c450` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c460` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48c477` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48c491` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c4a1` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x48c50a` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x48c51c` | No | No |  |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` | `0x48c523` | No | No |  |
| `thunk_FUN_0156f340` | `—` | `0x464700` | `0x48c531` | No | Yes | FUN_0156f340 |
| `FUN_00464080` | `—` | `0x464080` | `0x48c53c` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x48c54a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x48c559` | No | No |  |
| `thunk_FUN_01561c50` | `—` | `0x44cda0` | `0x48c57d` | No | Yes | FUN_01561c50 |
| `FUN_00464080` | `—` | `0x464080` | `0x48c58d` | No | No |  |
| `FUN_00499500` | `—` | `0x499500` | `0x48c64b` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c65e` | No | No |  |
| `FUN_0055fec0` | `—` | `0x55fec0` | `0x48c676` | No | No |  |
| `FUN_0055fec0` | `—` | `0x55fec0` | `0x48c68e` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c6a1` | No | No |  |
| `FUN_0055ff20` | `—` | `0x55ff20` | `0x48c6b1` | No | No |  |
| `FUN_0055ff20` | `—` | `0x55ff20` | `0x48c6c2` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c6d5` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x48c736` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c76c` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48c77e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x48c7b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x48c7ca` | Yes | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c7db` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x48c804` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x48c80e` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48c826` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c836` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48c867` | No | No |  |
| `FUN_00558d10` | `—` | `0x558d10` | `0x48c89a` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x48c8aa` | No | Yes | FUN_004018c3 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x48c8b3` | No | No |  |
| `FUN_00659410` | `—` | `0x659410` | `0x48c8d1` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x48c8f5` | No | No |  |
| `FUN_00608540` | `—` | `0x608540` | `0x48c8fa` | No | No |  |
| `FUN_006083e0` | `—` | `0x6083e0` | `0x48c913` | No | No |  |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x48c91c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x48c935` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x48c960` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x48c982` | No | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x48c98d` | No | No |  |
| `thunk_FUN_0156cd40` | `—` | `0x4442d0` | `0x48c9ba` | No | Yes | FUN_0156cd40 |
| `FUN_00464370` | `—` | `0x464370` | `0x48c9c8` | No | No |  |
| `thunk_FUN_01565d40` | `—` | `0x4637e0` | `0x48c9e8` | No | Yes | FUN_01565d40 |
| `FUN_00464080` | `—` | `0x464080` | `0x48c9f8` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48ca20` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48ca31` | No | No |  |
| `FUN_006a4520` | `—` | `0x6a4520` | `0x48ca38` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48ca48` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48ca8d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x48cafb` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x48cb0a` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48cb1a` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x48cb2c` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x48cb3f` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x48cb61` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x48cb76` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x48cb85` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x48cbaf` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x48cbcf` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x48cbeb` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x48cbfa` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x48cc05` | No | No |  |
| `FUN_00588e30` | `—` | `0x588e30` | `0x48cc31` | No | No |  |
| `FUN_00408115` | `—` | `0x408115` | `0x48cc41` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a6198` | — | — | DATA | No | Yes |
