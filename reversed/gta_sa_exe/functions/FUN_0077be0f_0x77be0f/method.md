# Function: `FUN_0077be0f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77be0f` |
| **Signature** | `undefined FUN_0077be0f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 149 | **Edges:** 255

```mermaid
flowchart TD
    BB0["Block 0\n0x77be0f\n0x77be30"]
    BB1["Block 1\n0x77be36\n0x77be3a"]
    BB2["Block 2\n0x77c7cc\n0x77c7cc"]
    BB3["Block 3\n0x77be40\n0x77be43"]
    BB4["Block 4\n0x77be66\n0x77be69"]
    BB5["Block 5\n0x77be6b\n0x77be7b"]
    BB6["Block 6\n0x77be83\n0x77be88"]
    BB7["Block 7\n0x77be92\n0x77bea1"]
    BB8["Block 8\n0x77be8a\n0x77be9f"]
    BB9["Block 9\n0x77bea4\n0x77beab"]
    BB10["Block 10\n0x77beab\n0x77beab"]
    BB11["Block 11\n0x77bead\n0x77beb5"]
    BB12["Block 12\n0x77beb7\n0x77bebc"]
    BB13["Block 13\n0x77bebe\n0x77bec2"]
    BB14["Block 14\n0x77bec4\n0x77bec4"]
    BB15["Block 15\n0x77bec7\n0x77becf"]
    BB16["Block 16\n0x77bed1\n0x77bee2"]
    BB17["Block 17\n0x77bee8\n0x77beec"]
    BB18["Block 18\n0x77beee\n0x77befa"]
    BB19["Block 19\n0x77bf00\n0x77bf0c"]
    BB20["Block 20\n0x77bf79\n0x77bf7e"]
    BB21["Block 21\n0x77bf0e\n0x77bf16"]
    BB22["Block 22\n0x77bf18\n0x77bf1d"]
    BB23["Block 23\n0x77bf1f\n0x77bf23"]
    BB24["Block 24\n0x77bf25\n0x77bf25"]
    BB25["Block 25\n0x77bf28\n0x77bf32"]
    BB26["Block 26\n0x77bf34\n0x77bf38"]
    BB27["Block 27\n0x77bf3a\n0x77bf3e"]
    BB28["Block 28\n0x77bf40\n0x77bf45"]
    BB29["Block 29\n0x77bf47\n0x77bf4c"]
    BB30["Block 30\n0x77bf4e\n0x77bf5e"]
    BB31["Block 31\n0x77bf64\n0x77bf6d"]
    BB32["Block 32\n0x77bf80\n0x77bf91"]
    BB33["Block 33\n0x77bf91\n0x77bf91"]
    BB34["Block 34\n0x77bf97\n0x77bfa7"]
    BB35["Block 35\n0x77bfa9\n0x77bfae"]
    BB36["Block 36\n0x77bfb0\n0x77bfb4"]
    BB37["Block 37\n0x77bfb6\n0x77bfbb"]
    BB38["Block 38\n0x77bfbe\n0x77bfc5"]
    BB39["Block 39\n0x77bfcb\n0x77bfcf"]
    BB40["Block 40\n0x77bfd1\n0x77bfd5"]
    BB41["Block 41\n0x77c15b\n0x77c168"]
    BB42["Block 42\n0x77c16e\n0x77c173"]
    BB43["Block 43\n0x77c1bd\n0x77c1c0"]
    BB44["Block 44\n0x77c175\n0x77c179"]
    BB45["Block 45\n0x77c17b\n0x77c1ac"]
    BB46["Block 46\n0x77c1b5\n0x77c1bb"]
    BB47["Block 47\n0x77bfdb\n0x77bfea"]
    BB48["Block 48\n0x77bff1\n0x77bff4"]
    BB49["Block 49\n0x77bff6\n0x77bff6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB10
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB20
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB20
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB20
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"fallthrough"| BB20
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 99 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77be0f | 0x77be30 | 0 | 2 |
| 1 | 0x77be36 | 0x77be3a | 1 | 2 |
| 2 | 0x77c7cc | 0x77c7cc | 2 | 1 |
| 3 | 0x77be40 | 0x77be43 | 1 | 2 |
| 4 | 0x77be66 | 0x77be69 | 1 | 2 |
| 5 | 0x77be6b | 0x77be7b | 1 | 2 |
| 6 | 0x77be83 | 0x77be88 | 2 | 2 |
| 7 | 0x77be92 | 0x77bea1 | 1 | 1 |
| 8 | 0x77be8a | 0x77be9f | 1 | 1 |
| 9 | 0x77bea4 | 0x77beab | 2 | 1 |
| 10 | 0x77beab | 0x77beab | 2 | 2 |
| 11 | 0x77bead | 0x77beb5 | 1 | 2 |
| 12 | 0x77beb7 | 0x77bebc | 1 | 2 |
| 13 | 0x77bebe | 0x77bec2 | 1 | 2 |
| 14 | 0x77bec4 | 0x77bec4 | 1 | 1 |
| 15 | 0x77bec7 | 0x77becf | 4 | 1 |
| 16 | 0x77bed1 | 0x77bee2 | 1 | 2 |
| 17 | 0x77bee8 | 0x77beec | 1 | 2 |
| 18 | 0x77beee | 0x77befa | 1 | 2 |
| 19 | 0x77bf00 | 0x77bf0c | 2 | 1 |
| 20 | 0x77bf79 | 0x77bf7e | 5 | 2 |
| 21 | 0x77bf0e | 0x77bf16 | 1 | 2 |
| 22 | 0x77bf18 | 0x77bf1d | 1 | 2 |
| 23 | 0x77bf1f | 0x77bf23 | 1 | 2 |
| 24 | 0x77bf25 | 0x77bf25 | 1 | 1 |
| 25 | 0x77bf28 | 0x77bf32 | 4 | 2 |
| 26 | 0x77bf34 | 0x77bf38 | 1 | 2 |
| 27 | 0x77bf3a | 0x77bf3e | 1 | 2 |
| 28 | 0x77bf40 | 0x77bf45 | 2 | 2 |
| 29 | 0x77bf47 | 0x77bf4c | 1 | 2 |
| 30 | 0x77bf4e | 0x77bf5e | 1 | 2 |
| 31 | 0x77bf64 | 0x77bf6d | 2 | 1 |
| 32 | 0x77bf80 | 0x77bf91 | 1 | 1 |
| 33 | 0x77bf91 | 0x77bf91 | 2 | 2 |
| 34 | 0x77bf97 | 0x77bfa7 | 1 | 2 |
| 35 | 0x77bfa9 | 0x77bfae | 1 | 2 |
| 36 | 0x77bfb0 | 0x77bfb4 | 1 | 2 |
| 37 | 0x77bfb6 | 0x77bfbb | 1 | 1 |
| 38 | 0x77bfbe | 0x77bfc5 | 4 | 2 |
| 39 | 0x77bfcb | 0x77bfcf | 1 | 2 |
| 40 | 0x77bfd1 | 0x77bfd5 | 1 | 2 |
| 41 | 0x77c15b | 0x77c168 | 2 | 2 |
| 42 | 0x77c16e | 0x77c173 | 1 | 2 |
| 43 | 0x77c1bd | 0x77c1c0 | 1 | 1 |
| 44 | 0x77c175 | 0x77c179 | 1 | 2 |
| 45 | 0x77c17b | 0x77c1ac | 1 | 2 |
| 46 | 0x77c1b5 | 0x77c1bb | 2 | 1 |
| 47 | 0x77bfdb | 0x77bfea | 2 | 2 |
| 48 | 0x77bff1 | 0x77bff4 | 1 | 2 |
| 49 | 0x77bff6 | 0x77bff6 | 1 | 1 |
| 50 | 0x77bfec | 0x77bfef | 1 | 1 |
| 51 | 0x77bffc | 0x77c004 | 3 | 2 |
| 52 | 0x77c006 | 0x77c030 | 2 | 2 |
| 53 | 0x77c032 | 0x77c03e | 1 | 1 |
| 54 | 0x77c041 | 0x77c053 | 2 | 2 |
| 55 | 0x77c055 | 0x77c05e | 2 | 2 |
| 56 | 0x77c060 | 0x77c07c | 1 | 2 |
| 57 | 0x77c085 | 0x77c08b | 2 | 2 |
| 58 | 0x77c0c5 | 0x77c0c8 | 1 | 2 |
| 59 | 0x77c0ce | 0x77c0f4 | 1 | 2 |
| 60 | 0x77c0fa | 0x77c110 | 1 | 2 |
| 61 | 0x77c139 | 0x77c159 | 1 | 1 |
| 62 | 0x77c112 | 0x77c117 | 1 | 2 |
| 63 | 0x77c11d | 0x77c132 | 2 | 2 |
| 64 | 0x77c08d | 0x77c0b2 | 1 | 2 |
| 65 | 0x77c0b8 | 0x77c0c0 | 1 | 1 |
| 66 | 0x77c1c5 | 0x77c1ca | 2 | 2 |
| 67 | 0x77c1d0 | 0x77c1e1 | 6 | 1 |
| 68 | 0x77c1ea | 0x77c1f2 | 1 | 2 |
| 69 | 0x77c1f8 | 0x77c201 | 1 | 2 |
| 70 | 0x77c203 | 0x77c224 | 2 | 2 |
| 71 | 0x77c226 | 0x77c226 | 1 | 1 |
| 72 | 0x77c22d | 0x77c236 | 2 | 2 |
| 73 | 0x77c238 | 0x77c23c | 1 | 2 |
| 74 | 0x77c242 | 0x77c259 | 2 | 2 |
| 75 | 0x77c25f | 0x77c27b | 1 | 2 |
| 76 | 0x77c281 | 0x77c29e | 2 | 2 |
| 77 | 0x77c2a0 | 0x77c2a9 | 1 | 2 |
| 78 | 0x77c2ab | 0x77c2ae | 1 | 1 |
| 79 | 0x77c2b3 | 0x77c2bc | 3 | 2 |
| 80 | 0x77c2be | 0x77c2c2 | 1 | 2 |
| 81 | 0x77c2c8 | 0x77c2da | 1 | 2 |
| 82 | 0x77c2e0 | 0x77c2ec | 1 | 2 |
| 83 | 0x77c2f2 | 0x77c31e | 1 | 1 |
| 84 | 0x77c321 | 0x77c34a | 2 | 2 |
| 85 | 0x77c34c | 0x77c355 | 1 | 2 |
| 86 | 0x77c357 | 0x77c37a | 1 | 1 |
| 87 | 0x77c382 | 0x77c38b | 3 | 2 |
| 88 | 0x77c38d | 0x77c3b2 | 1 | 2 |
| 89 | 0x77c3b8 | 0x77c3e6 | 5 | 2 |
| 90 | 0x77c3ec | 0x77c3f0 | 1 | 2 |
| 91 | 0x77c3f2 | 0x77c3f5 | 1 | 2 |
| 92 | 0x77c41a | 0x77c41d | 2 | 2 |
| 93 | 0x77c512 | 0x77c515 | 1 | 2 |
| 94 | 0x77c517 | 0x77c52e | 1 | 1 |
| 95 | 0x77c531 | 0x77c531 | 2 | 2 |
| 96 | 0x77c531 | 0x77c531 | 1 | 1 |
| 97 | 0x77c533 | 0x77c535 | 1 | 1 |
| 98 | 0x77c538 | 0x77c538 | 2 | 2 |
| 99 | 0x77c538 | 0x77c538 | 1 | 1 |
| 100 | 0x77c423 | 0x77c428 | 1 | 2 |
| 101 | 0x77c42e | 0x77c453 | 1 | 2 |
| 102 | 0x77c459 | 0x77c475 | 1 | 2 |
| 103 | 0x77c47b | 0x77c4a3 | 1 | 2 |
| 104 | 0x77c4a9 | 0x77c4bf | 1 | 2 |
| 105 | 0x77c4f9 | 0x77c510 | 1 | 1 |
| 106 | 0x77c4c1 | 0x77c4c6 | 1 | 2 |
| 107 | 0x77c4c8 | 0x77c4e8 | 2 | 2 |
| 108 | 0x77c4ea | 0x77c4ea | 1 | 1 |
| 109 | 0x77c4f1 | 0x77c4f5 | 2 | 2 |
| 110 | 0x77c53d | 0x77c54e | 6 | 1 |
| 111 | 0x77c54e | 0x77c54e | 6 | 2 |
| 112 | 0x77c582 | 0x77c590 | 1 | 2 |
| 113 | 0x77c592 | 0x77c597 | 1 | 2 |
| 114 | 0x77c599 | 0x77c59d | 1 | 2 |
| 115 | 0x77c59f | 0x77c5a2 | 1 | 1 |
| 116 | 0x77c5a5 | 0x77c5ac | 4 | 2 |
| 117 | 0x77c5b2 | 0x77c5c3 | 1 | 2 |
| 118 | 0x77c5c5 | 0x77c5db | 2 | 2 |
| 119 | 0x77c5dd | 0x77c5e5 | 1 | 2 |
| 120 | 0x77c79f | 0x77c7bb | 1 | 1 |
| 121 | 0x77c5eb | 0x77c5f4 | 2 | 2 |
| 122 | 0x77c5f6 | 0x77c5fa | 2 | 2 |
| 123 | 0x77c600 | 0x77c62a | 1 | 2 |
| 124 | 0x77c630 | 0x77c64c | 1 | 2 |
| 125 | 0x77c652 | 0x77c67a | 1 | 2 |
| 126 | 0x77c680 | 0x77c696 | 1 | 2 |
| 127 | 0x77c6d0 | 0x77c6ea | 1 | 1 |
| 128 | 0x77c698 | 0x77c69d | 1 | 2 |
| 129 | 0x77c69f | 0x77c6bf | 2 | 2 |
| 130 | 0x77c6c1 | 0x77c6c1 | 1 | 1 |
| 131 | 0x77c6c8 | 0x77c6cc | 2 | 2 |
| 132 | 0x77c6ec | 0x77c6f0 | 1 | 2 |
| 133 | 0x77c6f6 | 0x77c6fe | 1 | 2 |
| 134 | 0x77c700 | 0x77c70f | 1 | 2 |
| 135 | 0x77c715 | 0x77c719 | 5 | 2 |
| 136 | 0x77c71b | 0x77c71f | 1 | 2 |
| 137 | 0x77c721 | 0x77c725 | 1 | 2 |
| 138 | 0x77c777 | 0x77c77c | 3 | 2 |
| 139 | 0x77c77e | 0x77c781 | 1 | 1 |
| 140 | 0x77c727 | 0x77c72b | 2 | 2 |
| 141 | 0x77c72d | 0x77c739 | 1 | 1 |
| 142 | 0x77c73c | 0x77c741 | 2 | 2 |
| 143 | 0x77c743 | 0x77c755 | 1 | 2 |
| 144 | 0x77c757 | 0x77c775 | 1 | 1 |
| 145 | 0x77c3f7 | 0x77c40b | 1 | 1 |
| 146 | 0x77c554 | 0x77c557 | 26 | 0 |
| 147 | 0x77be45 | 0x77be61 | 1 | 1 |
| 148 | 0x77c7d1 | 0x77c7d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `cVar3` | local | 1 |
| `iStack_14` | local | 10 |
| `iStack_30` | local | 5 |
| `iVar12` | local | 11 |
| `iVar14` | local | 1 |
| `iVar6` | local | 44 |
| `iVar7` | local | 15 |
| `in_ECX` | local | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 19 |
| `param_4` | param | 7 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar11` | local | 3 |
| `piStack_18` | local | 3 |
| `piVar10` | local | 4 |
| `puStack_2c` | local | 4 |
| `puVar9` | local | 7 |
| `pvStack_20` | local | 3 |
| `pvVar8` | local | 4 |
| `uStack_1c` | local | 17 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 11 |
| `uVar13` | local | 15 |
| `uVar2` | local | 1 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x773c7b, 8) |
| call_arg | callee: (ram, 0x785a61, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x775d18, 8) |
| call_arg | callee: (ram, 0x7764ad, 8) |
| call_arg | callee: (ram, 0x7731c6, 8) |
| call_arg | callee: (ram, 0x7764ad, 8) |
| call_arg | callee: (ram, 0x77383f, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773c7b, 8) |
| call_arg | callee: (ram, 0x7765fa, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x7765fa, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7858e9, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0077be0f["FUN_0077be0f"]
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_0077be0f
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_0077be0f -->|"call"| FUN_00773c7b_callee
    FUN_00785a61_callee["FUN_00785a61"]
    FUN_0077be0f -->|"call"| FUN_00785a61_callee
    operator_new_callee["operator_new"]
    FUN_0077be0f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0077be0f -->|"call"| operator_new_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_0077be0f -->|"call"| FUN_0077c8d2_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077be0f -->|"call"| FUN_00784f26_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077be0f -->|"call"| FUN_007850ce_callee
    FUN_00775d18_callee["FUN_00775d18"]
    FUN_0077be0f -->|"call"| FUN_00775d18_callee
    FUN_007764ad_callee["FUN_007764ad"]
    FUN_0077be0f -->|"call"| FUN_007764ad_callee
    FUN_007731c6_callee["FUN_007731c6"]
    FUN_0077be0f -->|"call"| FUN_007731c6_callee
    FUN_007764ad_callee["FUN_007764ad"]
    FUN_0077be0f -->|"call"| FUN_007764ad_callee
    FUN_0077383f_callee["FUN_0077383f"]
    FUN_0077be0f -->|"call"| FUN_0077383f_callee
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_0077be0f -->|"call"| FUN_00773c7b_callee
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_0077be0f -->|"call"| FUN_007765fa_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077be0f -->|"call"| FUN_00773e3b_callee
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_0077be0f -->|"call"| FUN_007765fa_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077be0f -->|"call"| FUN_007850ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77be54` | No | No |  |
| `FUN_00785a61` | `—` | `0x785a61` | `0x77be71` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77bed7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77beef` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77bf54` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77c01d` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c029` | No | No |  |
| `FUN_00775d18` | `—` | `0x775d18` | `0x77c072` | No | No |  |
| `FUN_007764ad` | `—` | `0x7764ad` | `0x77c0a8` | No | No |  |
| `FUN_007731c6` | `—` | `0x7731c6` | `0x77c0bb` | No | No |  |
| `FUN_007764ad` | `—` | `0x7764ad` | `0x77c0ea` | No | No |  |
| `FUN_0077383f` | `—` | `0x77383f` | `0x77c109` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77c151` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x77c15e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77c1a2` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x77c1c0` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c212` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77c21f` | Yes | No |  |
| `FUN_007858e9` | `—` | `0x7858e9` | `0x77c24c` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c26a` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c290` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77c2cf` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77c2e1` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c304` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c33c` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77c3a8` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x77c3cf` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77c406` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77c449` | No | No |  |
| `FUN_00775d18` | `—` | `0x775d18` | `0x77c46b` | No | No |  |
| `FUN_007764ad` | `—` | `0x7764ad` | `0x77c499` | No | No |  |
| `FUN_0077383f` | `—` | `0x77383f` | `0x77c4b8` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c4d6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77c4e3` | Yes | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77c508` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77c557` | No | Yes | _free |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c5d4` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77c620` | No | No |  |
| `FUN_00775d18` | `—` | `0x775d18` | `0x77c642` | No | No |  |
| `FUN_007764ad` | `—` | `0x7764ad` | `0x77c670` | No | No |  |
| `FUN_0077383f` | `—` | `0x77383f` | `0x77c68f` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77c6ad` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77c6ba` | Yes | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77c6e2` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77c705` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x77c74b` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x77c761` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77c7b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77e2d7` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
