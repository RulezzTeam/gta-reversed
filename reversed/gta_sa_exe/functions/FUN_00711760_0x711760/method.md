# Function: `FUN_00711760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711760` |
| **Signature** | `undefined FUN_00711760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 107 | **Edges:** 180

```mermaid
flowchart TD
    BB0["Block 0\n0x711760\n0x71176d"]
    BB1["Block 1\n0x7117d9\n0x7117d9"]
    BB2["Block 2\n0x7117e0\n0x7117e7"]
    BB3["Block 3\n0x7117e9\n0x7117f0"]
    BB4["Block 4\n0x7117f2\n0x7117fd"]
    BB5["Block 5\n0x7117ff\n0x71180d"]
    BB6["Block 6\n0x71180f\n0x711814"]
    BB7["Block 7\n0x711816\n0x71181b"]
    BB8["Block 8\n0x711834\n0x711844"]
    BB9["Block 9\n0x711846\n0x711854"]
    BB10["Block 10\n0x711856\n0x711859"]
    BB11["Block 11\n0x71181d\n0x71181e"]
    BB12["Block 12\n0x711820\n0x711830"]
    BB13["Block 13\n0x71185b\n0x71185d"]
    BB14["Block 14\n0x71186c\n0x711873"]
    BB15["Block 15\n0x711879\n0x71188a"]
    BB16["Block 16\n0x711890\n0x711890"]
    BB17["Block 17\n0x711894\n0x71189b"]
    BB18["Block 18\n0x71189d\n0x7118a4"]
    BB19["Block 19\n0x7118a6\n0x7118af"]
    BB20["Block 20\n0x7118b1\n0x7118b6"]
    BB21["Block 21\n0x7118b8\n0x7118bc"]
    BB22["Block 22\n0x7118be\n0x7118c6"]
    BB23["Block 23\n0x7118c8\n0x7118d3"]
    BB24["Block 24\n0x7118d5\n0x7118e5"]
    BB25["Block 25\n0x7118e7\n0x7118ef"]
    BB26["Block 26\n0x7118f5\n0x711904"]
    BB27["Block 27\n0x711d80\n0x711d89"]
    BB28["Block 28\n0x71190a\n0x71191f"]
    BB29["Block 29\n0x711925\n0x71192c"]
    BB30["Block 30\n0x711932\n0x7119a1"]
    BB31["Block 31\n0x7119c2\n0x7119ca"]
    BB32["Block 32\n0x7119a3\n0x7119c0"]
    BB33["Block 33\n0x7119ce\n0x7119f7"]
    BB34["Block 34\n0x711a14\n0x711a14"]
    BB35["Block 35\n0x7119f9\n0x711a12"]
    BB36["Block 36\n0x711a16\n0x711a40"]
    BB37["Block 37\n0x711a5f\n0x711a5f"]
    BB38["Block 38\n0x711a42\n0x711a5d"]
    BB39["Block 39\n0x711a67\n0x711a91"]
    BB40["Block 40\n0x711aae\n0x711aae"]
    BB41["Block 41\n0x711a93\n0x711aac"]
    BB42["Block 42\n0x711ab3\n0x711ac0"]
    BB43["Block 43\n0x711acb\n0x711ad0"]
    BB44["Block 44\n0x711ac2\n0x711ac9"]
    BB45["Block 45\n0x711ad9\n0x711ae1"]
    BB46["Block 46\n0x711af0\n0x711af4"]
    BB47["Block 47\n0x711afa\n0x711b04"]
    BB48["Block 48\n0x711b08\n0x711b15"]
    BB49["Block 49\n0x711b17\n0x711b17"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB1
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB17
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 57 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711760 | 0x71176d | 0 | 2 |
| 1 | 0x7117d9 | 0x7117d9 | 6 | 2 |
| 2 | 0x7117e0 | 0x7117e7 | 1 | 2 |
| 3 | 0x7117e9 | 0x7117f0 | 1 | 2 |
| 4 | 0x7117f2 | 0x7117fd | 1 | 2 |
| 5 | 0x7117ff | 0x71180d | 1 | 2 |
| 6 | 0x71180f | 0x711814 | 1 | 2 |
| 7 | 0x711816 | 0x71181b | 2 | 2 |
| 8 | 0x711834 | 0x711844 | 1 | 2 |
| 9 | 0x711846 | 0x711854 | 1 | 2 |
| 10 | 0x711856 | 0x711859 | 1 | 2 |
| 11 | 0x71181d | 0x71181e | 1 | 2 |
| 12 | 0x711820 | 0x711830 | 1 | 2 |
| 13 | 0x71185b | 0x71185d | 7 | 1 |
| 14 | 0x71186c | 0x711873 | 1 | 2 |
| 15 | 0x711879 | 0x71188a | 1 | 2 |
| 16 | 0x711890 | 0x711890 | 1 | 1 |
| 17 | 0x711894 | 0x71189b | 2 | 2 |
| 18 | 0x71189d | 0x7118a4 | 1 | 2 |
| 19 | 0x7118a6 | 0x7118af | 1 | 2 |
| 20 | 0x7118b1 | 0x7118b6 | 1 | 2 |
| 21 | 0x7118b8 | 0x7118bc | 1 | 2 |
| 22 | 0x7118be | 0x7118c6 | 1 | 2 |
| 23 | 0x7118c8 | 0x7118d3 | 1 | 2 |
| 24 | 0x7118d5 | 0x7118e5 | 1 | 2 |
| 25 | 0x7118e7 | 0x7118ef | 1 | 2 |
| 26 | 0x7118f5 | 0x711904 | 1 | 2 |
| 27 | 0x711d80 | 0x711d89 | 2 | 0 |
| 28 | 0x71190a | 0x71191f | 9 | 2 |
| 29 | 0x711925 | 0x71192c | 2 | 2 |
| 30 | 0x711932 | 0x7119a1 | 1 | 2 |
| 31 | 0x7119c2 | 0x7119ca | 1 | 1 |
| 32 | 0x7119a3 | 0x7119c0 | 1 | 1 |
| 33 | 0x7119ce | 0x7119f7 | 2 | 2 |
| 34 | 0x711a14 | 0x711a14 | 1 | 1 |
| 35 | 0x7119f9 | 0x711a12 | 1 | 1 |
| 36 | 0x711a16 | 0x711a40 | 2 | 2 |
| 37 | 0x711a5f | 0x711a5f | 1 | 1 |
| 38 | 0x711a42 | 0x711a5d | 1 | 1 |
| 39 | 0x711a67 | 0x711a91 | 2 | 2 |
| 40 | 0x711aae | 0x711aae | 1 | 1 |
| 41 | 0x711a93 | 0x711aac | 1 | 1 |
| 42 | 0x711ab3 | 0x711ac0 | 2 | 2 |
| 43 | 0x711acb | 0x711ad0 | 1 | 1 |
| 44 | 0x711ac2 | 0x711ac9 | 1 | 1 |
| 45 | 0x711ad9 | 0x711ae1 | 2 | 2 |
| 46 | 0x711af0 | 0x711af4 | 2 | 2 |
| 47 | 0x711afa | 0x711b04 | 1 | 1 |
| 48 | 0x711b08 | 0x711b15 | 2 | 2 |
| 49 | 0x711b17 | 0x711b17 | 1 | 1 |
| 50 | 0x711b1c | 0x711b23 | 2 | 2 |
| 51 | 0x711b25 | 0x711b25 | 1 | 1 |
| 52 | 0x711b2a | 0x711b38 | 2 | 1 |
| 53 | 0x711b38 | 0x711b38 | 14 | 2 |
| 54 | 0x711b40 | 0x711b4d | 1 | 2 |
| 55 | 0x711b53 | 0x711b5c | 1 | 2 |
| 56 | 0x711b5e | 0x711b65 | 1 | 2 |
| 57 | 0x711b6b | 0x711b79 | 1 | 2 |
| 58 | 0x711b7f | 0x711b84 | 1 | 2 |
| 59 | 0x711b8a | 0x711b93 | 2 | 2 |
| 60 | 0x711b99 | 0x711b9e | 1 | 2 |
| 61 | 0x711ba4 | 0x711ba8 | 1 | 2 |
| 62 | 0x711bae | 0x711bb8 | 1 | 2 |
| 63 | 0x711bbe | 0x711bd0 | 1 | 2 |
| 64 | 0x711bd2 | 0x711bd4 | 1 | 2 |
| 65 | 0x711bd6 | 0x711be8 | 2 | 2 |
| 66 | 0x711bf1 | 0x711bf1 | 2 | 2 |
| 67 | 0x711bf3 | 0x711bf5 | 1 | 2 |
| 68 | 0x711bf7 | 0x711bfc | 1 | 1 |
| 69 | 0x711bfe | 0x711c0e | 1 | 2 |
| 70 | 0x711c10 | 0x711c18 | 1 | 2 |
| 71 | 0x711d80 | 0x711d89 | 1 | 0 |
| 72 | 0x711c1e | 0x711c2d | 1 | 2 |
| 73 | 0x711d80 | 0x711d89 | 1 | 0 |
| 74 | 0x711c3b | 0x711c58 | 1 | 1 |
| 75 | 0x711c58 | 0x711c58 | 14 | 2 |
| 76 | 0x711c60 | 0x711c6d | 1 | 2 |
| 77 | 0x711c73 | 0x711c7c | 1 | 2 |
| 78 | 0x711c7e | 0x711c85 | 1 | 2 |
| 79 | 0x711c8b | 0x711c99 | 1 | 2 |
| 80 | 0x711c9f | 0x711ca4 | 1 | 2 |
| 81 | 0x711caa | 0x711cb3 | 2 | 2 |
| 82 | 0x711cb9 | 0x711cbe | 1 | 2 |
| 83 | 0x711cc4 | 0x711cc8 | 1 | 2 |
| 84 | 0x711cce | 0x711cd8 | 1 | 2 |
| 85 | 0x711cda | 0x711cec | 1 | 2 |
| 86 | 0x711cee | 0x711cf0 | 1 | 2 |
| 87 | 0x711cf2 | 0x711d04 | 2 | 2 |
| 88 | 0x711d0d | 0x711d0d | 2 | 2 |
| 89 | 0x711d10 | 0x711d12 | 1 | 2 |
| 90 | 0x711d14 | 0x711d19 | 1 | 1 |
| 91 | 0x711d1b | 0x711d2b | 1 | 2 |
| 92 | 0x711d2d | 0x711d35 | 1 | 2 |
| 93 | 0x711d80 | 0x711d89 | 1 | 0 |
| 94 | 0x711d37 | 0x711d46 | 1 | 2 |
| 95 | 0x711d80 | 0x711d89 | 1 | 0 |
| 96 | 0x711d50 | 0x711d57 | 1 | 2 |
| 97 | 0x711d69 | 0x711d70 | 2 | 2 |
| 98 | 0x711d76 | 0x711d7f | 1 | 0 |
| 99 | 0x711777 | 0x711777 | 4 | 2 |
| 100 | 0x711780 | 0x711787 | 1 | 2 |
| 101 | 0x711789 | 0x711792 | 1 | 2 |
| 102 | 0x711794 | 0x71179f | 1 | 2 |
| 103 | 0x7117a1 | 0x7117af | 1 | 2 |
| 104 | 0x7117b1 | 0x7117b6 | 1 | 2 |
| 105 | 0x7117b8 | 0x7117b8 | 4 | 1 |
| 106 | 0x7117c3 | 0x7117cc | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar8` | local | 2 |
| `fVar18` | local | 5 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `fVar6` | local | 2 |
| `iVar10` | local | 10 |
| `iVar15` | local | 3 |
| `iVar17` | local | 5 |
| `iVar9` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `pcVar1` | local | 1 |
| `piVar2` | local | 16 |
| `piVar3` | local | 1 |
| `piVar7` | local | 12 |
| `uStack_1c` | local | 3 |
| `uVar11` | local | 5 |
| `uVar12` | local | 3 |
| `uVar13` | local | 1 |
| `uVar14` | local | 3 |
| `uVar16` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x711310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7111f0, 8) |
| call_arg | callee: (ram, 0x711160, 8) |
| call_arg | callee: (ram, 0x711310, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x710ba0, 8) |
| call_arg | callee: (ram, 0x7111f0, 8) |
| call_arg | callee: (ram, 0x711280, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x711160, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00711760["FUN_00711760"]
    FUN_00711d90_caller["FUN_00711d90"]
    FUN_00711d90_caller --> FUN_00711760
    FUN_00711310_callee["FUN_00711310"]
    FUN_00711760 -->|"call"| FUN_00711310_callee
    FUN_007111f0_callee["FUN_007111f0"]
    FUN_00711760 -->|"call"| FUN_007111f0_callee
    FUN_00711160_callee["FUN_00711160"]
    FUN_00711760 -->|"call"| FUN_00711160_callee
    FUN_00711310_callee["FUN_00711310"]
    FUN_00711760 -->|"call"| FUN_00711310_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00711760 -->|"call"| FUN_00535300_callee
    FUN_00710ba0_callee["FUN_00710ba0"]
    FUN_00711760 -->|"call"| FUN_00710ba0_callee
    FUN_007111f0_callee["FUN_007111f0"]
    FUN_00711760 -->|"call"| FUN_007111f0_callee
    FUN_00711280_callee["FUN_00711280"]
    FUN_00711760 -->|"call"| FUN_00711280_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00711760 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00711760 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00711760 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00711760 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00711760 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00711760 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00711760 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00711760 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00711760 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00711d90` | `—` | `0x711d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00711310` | `—` | `0x711310` | `0x7117b8` | No | No |  |
| `FUN_007111f0` | `—` | `0x7111f0` | `0x711820` | No | No |  |
| `FUN_00711160` | `—` | `0x711160` | `0x711834` | No | No |  |
| `FUN_00711310` | `—` | `0x711310` | `0x71185d` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x7118a8` | No | No |  |
| `FUN_00710ba0` | `—` | `0x710ba0` | `0x7118c9` | No | No |  |
| `FUN_007111f0` | `—` | `0x7111f0` | `0x7118d5` | No | No |  |
| `FUN_00711280` | `—` | `0x711280` | `0x7118f8` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x711992` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71199a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x7119ad` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7119b5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x7119e8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7119f0` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x711a03` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x711a0b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x711a30` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x711a38` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x711a4c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x711a54` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x711a81` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x711a89` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x711a9d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x711aa5` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x711acb` | No | Yes | FUN_00408258 |
| `FUN_00535300` | `—` | `0x535300` | `0x711b8c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x711be3` | Yes | No |  |
| `FUN_00711160` | `—` | `0x711160` | `0x711bfe` | No | No |  |
| `FUN_00711280` | `—` | `0x711280` | `0x711c21` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x711cac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x711cff` | Yes | No |  |
| `FUN_00711160` | `—` | `0x711160` | `0x711d1b` | No | No |  |
| `FUN_00711280` | `—` | `0x711280` | `0x711d3a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x711dcd` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
