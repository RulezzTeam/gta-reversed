# Function: `FUN_006b7280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7280` |
| **Signature** | `undefined FUN_006b7280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 140 | **Edges:** 230

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7280\n0x6b72d1"]
    BB1["Block 1\n0x6b72e6\n0x6b72e8"]
    BB2["Block 2\n0x6b72ea\n0x6b72f6"]
    BB3["Block 3\n0x6b72d3\n0x6b72e4"]
    BB4["Block 4\n0x6b72fb\n0x6b7346"]
    BB5["Block 5\n0x6b7348\n0x6b736b"]
    BB6["Block 6\n0x6b736f\n0x6b739c"]
    BB7["Block 7\n0x6b739e\n0x6b73b7"]
    BB8["Block 8\n0x6b73b9\n0x6b73cc"]
    BB9["Block 9\n0x6b73d0\n0x6b73f9"]
    BB10["Block 10\n0x6b73fb\n0x6b73fd"]
    BB11["Block 11\n0x6b73ff\n0x6b7401"]
    BB12["Block 12\n0x6b7403\n0x6b7403"]
    BB13["Block 13\n0x6b740a\n0x6b7449"]
    BB14["Block 14\n0x6b744f\n0x6b74c1"]
    BB15["Block 15\n0x6b74c3\n0x6b74c5"]
    BB16["Block 16\n0x6b74c7\n0x6b7531"]
    BB17["Block 17\n0x6b7536\n0x6b7548"]
    BB18["Block 18\n0x6b754d\n0x6b755a"]
    BB19["Block 19\n0x6b755c\n0x6b756d"]
    BB20["Block 20\n0x6b75c1\n0x6b75d0"]
    BB21["Block 21\n0x6b75d6\n0x6b75f0"]
    BB22["Block 22\n0x6b75f2\n0x6b75f4"]
    BB23["Block 23\n0x6b75f6\n0x6b760b"]
    BB24["Block 24\n0x6b7611\n0x6b7617"]
    BB25["Block 25\n0x6b7619\n0x6b762a"]
    BB26["Block 26\n0x6b7630\n0x6b763c"]
    BB27["Block 27\n0x6b7742\n0x6b7753"]
    BB28["Block 28\n0x6b7755\n0x6b776c"]
    BB29["Block 29\n0x6b77bd\n0x6b77c3"]
    BB30["Block 30\n0x6b77c5\n0x6b77dc"]
    BB31["Block 31\n0x6b77de\n0x6b77de"]
    BB32["Block 32\n0x6b77e6\n0x6b77f1"]
    BB33["Block 33\n0x6b77f3\n0x6b7801"]
    BB34["Block 34\n0x6b7803\n0x6b7803"]
    BB35["Block 35\n0x6b7806\n0x6b780c"]
    BB36["Block 36\n0x6b780e\n0x6b781c"]
    BB37["Block 37\n0x6b781e\n0x6b781e"]
    BB38["Block 38\n0x6b776e\n0x6b7774"]
    BB39["Block 39\n0x6b7776\n0x6b7784"]
    BB40["Block 40\n0x6b778a\n0x6b7798"]
    BB41["Block 41\n0x6b779e\n0x6b77bb"]
    BB42["Block 42\n0x6b7642\n0x6b76a8"]
    BB43["Block 43\n0x6b76aa\n0x6b76ac"]
    BB44["Block 44\n0x6b76ae\n0x6b7721"]
    BB45["Block 45\n0x6b7726\n0x6b773d"]
    BB46["Block 46\n0x6b756f\n0x6b7575"]
    BB47["Block 47\n0x6b7577\n0x6b7585"]
    BB48["Block 48\n0x6b758b\n0x6b7599"]
    BB49["Block 49\n0x6b759f\n0x6b75bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB46
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB42
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB42
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 90 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7280 | 0x6b72d1 | 0 | 2 |
| 1 | 0x6b72e6 | 0x6b72e8 | 1 | 2 |
| 2 | 0x6b72ea | 0x6b72f6 | 1 | 1 |
| 3 | 0x6b72d3 | 0x6b72e4 | 1 | 1 |
| 4 | 0x6b72fb | 0x6b7346 | 3 | 2 |
| 5 | 0x6b7348 | 0x6b736b | 1 | 1 |
| 6 | 0x6b736f | 0x6b739c | 2 | 2 |
| 7 | 0x6b739e | 0x6b73b7 | 1 | 2 |
| 8 | 0x6b73b9 | 0x6b73cc | 1 | 1 |
| 9 | 0x6b73d0 | 0x6b73f9 | 3 | 2 |
| 10 | 0x6b73fb | 0x6b73fd | 1 | 2 |
| 11 | 0x6b73ff | 0x6b7401 | 1 | 2 |
| 12 | 0x6b7403 | 0x6b7403 | 2 | 1 |
| 13 | 0x6b740a | 0x6b7449 | 3 | 2 |
| 14 | 0x6b744f | 0x6b74c1 | 1 | 2 |
| 15 | 0x6b74c3 | 0x6b74c5 | 1 | 2 |
| 16 | 0x6b74c7 | 0x6b7531 | 1 | 1 |
| 17 | 0x6b7536 | 0x6b7548 | 3 | 1 |
| 18 | 0x6b754d | 0x6b755a | 2 | 2 |
| 19 | 0x6b755c | 0x6b756d | 1 | 2 |
| 20 | 0x6b75c1 | 0x6b75d0 | 2 | 2 |
| 21 | 0x6b75d6 | 0x6b75f0 | 1 | 2 |
| 22 | 0x6b75f2 | 0x6b75f4 | 1 | 1 |
| 23 | 0x6b75f6 | 0x6b760b | 2 | 2 |
| 24 | 0x6b7611 | 0x6b7617 | 1 | 2 |
| 25 | 0x6b7619 | 0x6b762a | 1 | 2 |
| 26 | 0x6b7630 | 0x6b763c | 1 | 2 |
| 27 | 0x6b7742 | 0x6b7753 | 3 | 2 |
| 28 | 0x6b7755 | 0x6b776c | 1 | 2 |
| 29 | 0x6b77bd | 0x6b77c3 | 2 | 2 |
| 30 | 0x6b77c5 | 0x6b77dc | 1 | 2 |
| 31 | 0x6b77de | 0x6b77de | 1 | 1 |
| 32 | 0x6b77e6 | 0x6b77f1 | 4 | 2 |
| 33 | 0x6b77f3 | 0x6b7801 | 1 | 2 |
| 34 | 0x6b7803 | 0x6b7803 | 1 | 1 |
| 35 | 0x6b7806 | 0x6b780c | 3 | 2 |
| 36 | 0x6b780e | 0x6b781c | 1 | 2 |
| 37 | 0x6b781e | 0x6b781e | 1 | 1 |
| 38 | 0x6b776e | 0x6b7774 | 1 | 2 |
| 39 | 0x6b7776 | 0x6b7784 | 1 | 2 |
| 40 | 0x6b778a | 0x6b7798 | 1 | 2 |
| 41 | 0x6b779e | 0x6b77bb | 2 | 1 |
| 42 | 0x6b7642 | 0x6b76a8 | 2 | 2 |
| 43 | 0x6b76aa | 0x6b76ac | 1 | 2 |
| 44 | 0x6b76ae | 0x6b7721 | 1 | 1 |
| 45 | 0x6b7726 | 0x6b773d | 3 | 1 |
| 46 | 0x6b756f | 0x6b7575 | 1 | 2 |
| 47 | 0x6b7577 | 0x6b7585 | 1 | 2 |
| 48 | 0x6b758b | 0x6b7599 | 1 | 2 |
| 49 | 0x6b759f | 0x6b75bc | 2 | 1 |
| 50 | 0x6b7821 | 0x6b7827 | 10 | 2 |
| 51 | 0x6b7829 | 0x6b7848 | 1 | 2 |
| 52 | 0x6b784a | 0x6b784c | 1 | 1 |
| 53 | 0x6b7852 | 0x6b785e | 2 | 1 |
| 54 | 0x6b7860 | 0x6b7866 | 2 | 2 |
| 55 | 0x6b7868 | 0x6b7885 | 1 | 2 |
| 56 | 0x6b7887 | 0x6b7889 | 1 | 1 |
| 57 | 0x6b788d | 0x6b7897 | 2 | 1 |
| 58 | 0x6b7899 | 0x6b789f | 2 | 2 |
| 59 | 0x6b78a1 | 0x6b78be | 1 | 2 |
| 60 | 0x6b78c0 | 0x6b78c2 | 1 | 1 |
| 61 | 0x6b78c6 | 0x6b78d0 | 2 | 1 |
| 62 | 0x6b78d2 | 0x6b78f2 | 2 | 2 |
| 63 | 0x6b78fe | 0x6b790d | 1 | 2 |
| 64 | 0x6b7919 | 0x6b7928 | 1 | 2 |
| 65 | 0x6b792a | 0x6b792a | 1 | 1 |
| 66 | 0x6b790f | 0x6b7917 | 1 | 1 |
| 67 | 0x6b78f4 | 0x6b78fc | 1 | 1 |
| 68 | 0x6b7932 | 0x6b795f | 4 | 2 |
| 69 | 0x6b7965 | 0x6b796d | 1 | 2 |
| 70 | 0x6b7c64 | 0x6b7c72 | 2 | 2 |
| 71 | 0x6b7c74 | 0x6b7c7b | 1 | 1 |
| 72 | 0x6b7973 | 0x6b7982 | 1 | 2 |
| 73 | 0x6b7988 | 0x6b7995 | 1 | 2 |
| 74 | 0x6b7b14 | 0x6b7b1a | 1 | 2 |
| 75 | 0x6b7b1c | 0x6b7b2d | 1 | 2 |
| 76 | 0x6b7b2f | 0x6b7b40 | 1 | 2 |
| 77 | 0x6b7b42 | 0x6b7b53 | 1 | 2 |
| 78 | 0x6b7b59 | 0x6b7b6a | 1 | 2 |
| 79 | 0x6b7b6c | 0x6b7b7d | 1 | 2 |
| 80 | 0x6b7b83 | 0x6b7b8d | 2 | 1 |
| 81 | 0x6b799b | 0x6b79bc | 1 | 2 |
| 82 | 0x6b79be | 0x6b79cf | 1 | 2 |
| 83 | 0x6b79d1 | 0x6b79e2 | 1 | 2 |
| 84 | 0x6b79e4 | 0x6b79f5 | 1 | 2 |
| 85 | 0x6b79f7 | 0x6b7a08 | 1 | 2 |
| 86 | 0x6b7a3d | 0x6b7a4e | 4 | 2 |
| 87 | 0x6b7a50 | 0x6b7a61 | 1 | 2 |
| 88 | 0x6b7a63 | 0x6b7a74 | 1 | 2 |
| 89 | 0x6b7a76 | 0x6b7a87 | 1 | 2 |
| 90 | 0x6b7a89 | 0x6b7a9a | 1 | 2 |
| 91 | 0x6b7a9c | 0x6b7ab9 | 2 | 2 |
| 92 | 0x6b7abb | 0x6b7abe | 1 | 1 |
| 93 | 0x6b7a0a | 0x6b7a29 | 2 | 2 |
| 94 | 0x6b7a2f | 0x6b7a38 | 1 | 1 |
| 95 | 0x6b7b90 | 0x6b7b9b | 3 | 2 |
| 96 | 0x6b7ac4 | 0x6b7ad5 | 12 | 2 |
| 97 | 0x6b7adb | 0x6b7aea | 1 | 2 |
| 98 | 0x6b7bba | 0x6b7bcb | 2 | 2 |
| 99 | 0x6b7bcd | 0x6b7bdc | 1 | 2 |
| 100 | 0x6b7bde | 0x6b7bf9 | 1 | 2 |
| 101 | 0x6b7bfb | 0x6b7c0a | 1 | 2 |
| 102 | 0x6b7c0c | 0x6b7c0c | 1 | 1 |
| 103 | 0x6b7af0 | 0x6b7aff | 1 | 2 |
| 104 | 0x6b7b05 | 0x6b7b0f | 1 | 1 |
| 105 | 0x6b7ba1 | 0x6b7bb0 | 1 | 2 |
| 106 | 0x6b7bb2 | 0x6b7bb8 | 1 | 1 |
| 107 | 0x6b7c16 | 0x6b7c27 | 9 | 2 |
| 108 | 0x6b7c29 | 0x6b7c50 | 1 | 2 |
| 109 | 0x6b7c52 | 0x6b7c54 | 1 | 1 |
| 110 | 0x6b7c5a | 0x6b7c62 | 2 | 1 |
| 111 | 0x6b7c7f | 0x6b7c85 | 5 | 2 |
| 112 | 0x6b7cb0 | 0x6b7cb0 | 1 | 1 |
| 113 | 0x6b7c87 | 0x6b7cae | 1 | 1 |
| 114 | 0x6b7cb7 | 0x6b7cc7 | 2 | 2 |
| 115 | 0x6b7cc9 | 0x6b7ccf | 1 | 2 |
| 116 | 0x6b7d44 | 0x6b7d4a | 2 | 1 |
| 117 | 0x6b7cd1 | 0x6b7ce1 | 1 | 2 |
| 118 | 0x6b7cf1 | 0x6b7d16 | 1 | 2 |
| 119 | 0x6b7d38 | 0x6b7d42 | 1 | 1 |
| 120 | 0x6b7d18 | 0x6b7d36 | 1 | 1 |
| 121 | 0x6b7ce3 | 0x6b7cef | 1 | 1 |
| 122 | 0x6b7d50 | 0x6b7d68 | 4 | 2 |
| 123 | 0x6b7d6e | 0x6b7d74 | 1 | 2 |
| 124 | 0x6b7d76 | 0x6b7d8a | 1 | 1 |
| 125 | 0x6b7d8c | 0x6b7d92 | 2 | 2 |
| 126 | 0x6b7d94 | 0x6b7da8 | 1 | 1 |
| 127 | 0x6b7daa | 0x6b7db8 | 2 | 2 |
| 128 | 0x6b7de2 | 0x6b7e03 | 1 | 1 |
| 129 | 0x6b7dba | 0x6b7de0 | 1 | 1 |
| 130 | 0x6b7e0a | 0x6b7e10 | 3 | 2 |
| 131 | 0x6b7e12 | 0x6b7e26 | 1 | 1 |
| 132 | 0x6b7e28 | 0x6b7e2e | 2 | 2 |
| 133 | 0x6b7e30 | 0x6b7e44 | 1 | 1 |
| 134 | 0x6b7e46 | 0x6b7e54 | 2 | 2 |
| 135 | 0x6b7e7e | 0x6b7e9f | 1 | 1 |
| 136 | 0x6b7e56 | 0x6b7e7c | 1 | 1 |
| 137 | 0x6b7ea6 | 0x6b7eb5 | 2 | 2 |
| 138 | 0x6b7ebb | 0x6b7f65 | 1 | 1 |
| 139 | 0x6b7f6b | 0x6b7f83 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 2 |
| `cVar3` | local | 4 |
| `cVar8` | local | 1 |
| `fStack_10c` | local | 10 |
| `fStack_114` | local | 12 |
| `fStack_118` | local | 8 |
| `fVar14` | local | 8 |
| `fVar2` | local | 22 |
| `fVar4` | local | 6 |
| `fVar6` | local | 1 |
| `fVar7` | local | 2 |
| `iStack_100` | local | 3 |
| `iStack_110` | local | 3 |
| `iStack_4` | local | 57 |
| `iStack_dc` | local | 55 |
| `iStack_e0` | local | 54 |
| `iStack_f4` | local | 3 |
| `iStack_f8` | local | 4 |
| `iVar10` | local | 3 |
| `iVar11` | local | 5 |
| `iVar12` | local | 3 |
| `iVar9` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 1 |
| `puStack_8` | local | 55 |
| `pvStack_c` | local | 56 |
| `uStack_c4` | local | 56 |
| `uStack_c8` | local | 56 |
| `uStack_cc` | local | 56 |
| `uStack_d0` | local | 56 |
| `uStack_d4` | local | 56 |
| `uStack_d8` | local | 56 |
| `uStack_e4` | local | 57 |
| `uStack_e8` | local | 57 |
| `uStack_ec` | local | 57 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df510, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5df510, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822130, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b7280["FUN_006b7280"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b7280 -->|"call"| FUN_005df8f0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006b7280 -->|"call"| FUN_004d68b0_callee
    FUN_005df510_callee["FUN_005df510"]
    FUN_006b7280 -->|"call"| FUN_005df510_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_006b7280 -->|"call"| FUN_004afcf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006b7280 -->|"call"| FUN_004ab420_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_006b7280 -->|"call"| FUN_004afcf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006b7280 -->|"call"| FUN_004ab420_callee
    FUN_004afe70_callee["FUN_004afe70"]
    FUN_006b7280 -->|"call"| FUN_004afe70_callee
    FUN_004afe70_callee["FUN_004afe70"]
    FUN_006b7280 -->|"call"| FUN_004afe70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b72a8` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b7314` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b7326` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b7338` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b7351` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b7363` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b7378` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b738c` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b73a7` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b73c2` | No | No |  |
| `FUN_005df510` | `—` | `0x5df510` | `0x6b740c` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b7491` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b74b4` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b74fd` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b7520` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b7531` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b7548` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6b75b0` | No | No |  |
| `FUN_005df510` | `—` | `0x5df510` | `0x6b75d8` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b7678` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b769b` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b76ed` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b7710` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b7721` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b7738` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6b77af` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b793e` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b7c93` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x6b7d82` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x6b7da0` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6b7dd0` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6b7dfa` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x6b7e1e` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x6b7e3c` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6b7e6c` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6b7e96` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6b7ed8` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x6b7f07` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6b7f23` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x6b7f52` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf425` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c012c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce29f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
