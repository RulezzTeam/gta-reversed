# Function: `FUN_005f8900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8900` |
| **Signature** | `undefined FUN_005f8900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 111 | **Edges:** 179

```mermaid
flowchart TD
    BB0["Block 0\n0x5f8900\n0x5f894f"]
    BB1["Block 1\n0x5f8955\n0x5f895e"]
    BB2["Block 2\n0x5f8964\n0x5f897a"]
    BB3["Block 3\n0x5f8981\n0x5f8981"]
    BB4["Block 4\n0x5f8981\n0x5f8981"]
    BB5["Block 5\n0x5f8983\n0x5f898b"]
    BB6["Block 6\n0x5f8990\n0x5f8994"]
    BB7["Block 7\n0x5f8996\n0x5f899d"]
    BB8["Block 8\n0x5f899f\n0x5f89a6"]
    BB9["Block 9\n0x5f89a7\n0x5f89ab"]
    BB10["Block 10\n0x5f89ad\n0x5f89bc"]
    BB11["Block 11\n0x5f89c0\n0x5f89c4"]
    BB12["Block 12\n0x5f89c6\n0x5f89cd"]
    BB13["Block 13\n0x5f89cf\n0x5f89d1"]
    BB14["Block 14\n0x5f89d4\n0x5f89d8"]
    BB15["Block 15\n0x5f89da\n0x5f89ed"]
    BB16["Block 16\n0x5f89f1\n0x5f8a03"]
    BB17["Block 17\n0x5f8a09\n0x5f8a11"]
    BB18["Block 18\n0x5f8e8a\n0x5f8edc"]
    BB19["Block 19\n0x5f8ee0\n0x5f8ee2"]
    BB20["Block 20\n0x5f8eef\n0x5f8efb"]
    BB21["Block 21\n0x5f8efd\n0x5f8f11"]
    BB22["Block 22\n0x5f8f13\n0x5f8f2d"]
    BB23["Block 23\n0x5f8f2f\n0x5f8f37"]
    BB24["Block 24\n0x5f8f39\n0x5f8f3e"]
    BB25["Block 25\n0x5f8f40\n0x5f8f4e"]
    BB26["Block 26\n0x5f8ee4\n0x5f8eeb"]
    BB27["Block 27\n0x5f8f55\n0x5f8f8e"]
    BB28["Block 28\n0x5f8a17\n0x5f8a1f"]
    BB29["Block 29\n0x5f8a25\n0x5f8a2b"]
    BB30["Block 30\n0x5f8a31\n0x5f8a34"]
    BB31["Block 31\n0x5f8a3a\n0x5f8a45"]
    BB32["Block 32\n0x5f8bcc\n0x5f8bdb"]
    BB33["Block 33\n0x5f8be0\n0x5f8be3"]
    BB34["Block 34\n0x5f8be5\n0x5f8be5"]
    BB35["Block 35\n0x5f8be6\n0x5f8bea"]
    BB36["Block 36\n0x5f8bec\n0x5f8bef"]
    BB37["Block 37\n0x5f8bf1\n0x5f8bf8"]
    BB38["Block 38\n0x5f8bfa\n0x5f8c01"]
    BB39["Block 39\n0x5f8c03\n0x5f8c0f"]
    BB40["Block 40\n0x5f8c11\n0x5f8c13"]
    BB41["Block 41\n0x5f8c15\n0x5f8c1a"]
    BB42["Block 42\n0x5f8c20\n0x5f8c22"]
    BB43["Block 43\n0x5f8c24\n0x5f8c2b"]
    BB44["Block 44\n0x5f8c2d\n0x5f8c30"]
    BB45["Block 45\n0x5f8c32\n0x5f8c3c"]
    BB46["Block 46\n0x5f8c3e\n0x5f8c3e"]
    BB47["Block 47\n0x5f8c43\n0x5f8c85"]
    BB48["Block 48\n0x5f8c87\n0x5f8c89"]
    BB49["Block 49\n0x5f8c96\n0x5f8ca1"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB19
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB42
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 61 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8900 | 0x5f894f | 0 | 2 |
| 1 | 0x5f8955 | 0x5f895e | 1 | 2 |
| 2 | 0x5f8964 | 0x5f897a | 1 | 1 |
| 3 | 0x5f8981 | 0x5f8981 | 2 | 2 |
| 4 | 0x5f8981 | 0x5f8981 | 1 | 1 |
| 5 | 0x5f8983 | 0x5f898b | 1 | 1 |
| 6 | 0x5f8990 | 0x5f8994 | 2 | 2 |
| 7 | 0x5f8996 | 0x5f899d | 1 | 2 |
| 8 | 0x5f899f | 0x5f89a6 | 1 | 1 |
| 9 | 0x5f89a7 | 0x5f89ab | 3 | 2 |
| 10 | 0x5f89ad | 0x5f89bc | 1 | 1 |
| 11 | 0x5f89c0 | 0x5f89c4 | 2 | 2 |
| 12 | 0x5f89c6 | 0x5f89cd | 1 | 2 |
| 13 | 0x5f89cf | 0x5f89d1 | 1 | 1 |
| 14 | 0x5f89d4 | 0x5f89d8 | 3 | 2 |
| 15 | 0x5f89da | 0x5f89ed | 1 | 1 |
| 16 | 0x5f89f1 | 0x5f8a03 | 2 | 2 |
| 17 | 0x5f8a09 | 0x5f8a11 | 1 | 2 |
| 18 | 0x5f8e8a | 0x5f8edc | 1 | 1 |
| 19 | 0x5f8ee0 | 0x5f8ee2 | 2 | 2 |
| 20 | 0x5f8eef | 0x5f8efb | 1 | 2 |
| 21 | 0x5f8efd | 0x5f8f11 | 1 | 2 |
| 22 | 0x5f8f13 | 0x5f8f2d | 1 | 2 |
| 23 | 0x5f8f2f | 0x5f8f37 | 1 | 1 |
| 24 | 0x5f8f39 | 0x5f8f3e | 2 | 2 |
| 25 | 0x5f8f40 | 0x5f8f4e | 1 | 1 |
| 26 | 0x5f8ee4 | 0x5f8eeb | 1 | 2 |
| 27 | 0x5f8f55 | 0x5f8f8e | 5 | 1 |
| 28 | 0x5f8a17 | 0x5f8a1f | 1 | 2 |
| 29 | 0x5f8a25 | 0x5f8a2b | 1 | 2 |
| 30 | 0x5f8a31 | 0x5f8a34 | 1 | 2 |
| 31 | 0x5f8a3a | 0x5f8a45 | 1 | 2 |
| 32 | 0x5f8bcc | 0x5f8bdb | 4 | 1 |
| 33 | 0x5f8be0 | 0x5f8be3 | 2 | 2 |
| 34 | 0x5f8be5 | 0x5f8be5 | 1 | 1 |
| 35 | 0x5f8be6 | 0x5f8bea | 2 | 2 |
| 36 | 0x5f8bec | 0x5f8bef | 1 | 2 |
| 37 | 0x5f8bf1 | 0x5f8bf8 | 1 | 2 |
| 38 | 0x5f8bfa | 0x5f8c01 | 1 | 2 |
| 39 | 0x5f8c03 | 0x5f8c0f | 1 | 2 |
| 40 | 0x5f8c11 | 0x5f8c13 | 1 | 2 |
| 41 | 0x5f8c15 | 0x5f8c1a | 1 | 1 |
| 42 | 0x5f8c20 | 0x5f8c22 | 2 | 2 |
| 43 | 0x5f8c24 | 0x5f8c2b | 1 | 2 |
| 44 | 0x5f8c2d | 0x5f8c30 | 1 | 2 |
| 45 | 0x5f8c32 | 0x5f8c3c | 1 | 2 |
| 46 | 0x5f8c3e | 0x5f8c3e | 3 | 1 |
| 47 | 0x5f8c43 | 0x5f8c85 | 7 | 1 |
| 48 | 0x5f8c87 | 0x5f8c89 | 2 | 2 |
| 49 | 0x5f8c96 | 0x5f8ca1 | 1 | 2 |
| 50 | 0x5f8ca3 | 0x5f8cbd | 1 | 2 |
| 51 | 0x5f8cbf | 0x5f8cdf | 1 | 2 |
| 52 | 0x5f8ce1 | 0x5f8ce9 | 1 | 1 |
| 53 | 0x5f8ceb | 0x5f8cf0 | 2 | 2 |
| 54 | 0x5f8cf2 | 0x5f8d06 | 1 | 1 |
| 55 | 0x5f8c8b | 0x5f8c92 | 1 | 2 |
| 56 | 0x5f8d0d | 0x5f8d31 | 5 | 2 |
| 57 | 0x5f8d37 | 0x5f8d6b | 1 | 2 |
| 58 | 0x5f8d7f | 0x5f8d7f | 1 | 1 |
| 59 | 0x5f8d6d | 0x5f8d7d | 1 | 1 |
| 60 | 0x5f8d81 | 0x5f8d9f | 2 | 1 |
| 61 | 0x5f8da1 | 0x5f8da3 | 2 | 2 |
| 62 | 0x5f8db0 | 0x5f8db9 | 1 | 2 |
| 63 | 0x5f8dbb | 0x5f8dc5 | 1 | 1 |
| 64 | 0x5f8da5 | 0x5f8dac | 1 | 2 |
| 65 | 0x5f8dca | 0x5f8dce | 3 | 1 |
| 66 | 0x5f8dd0 | 0x5f8dd2 | 2 | 2 |
| 67 | 0x5f8ddf | 0x5f8deb | 1 | 2 |
| 68 | 0x5f8ded | 0x5f8e03 | 1 | 2 |
| 69 | 0x5f8e05 | 0x5f8e1f | 1 | 2 |
| 70 | 0x5f8e21 | 0x5f8e29 | 1 | 1 |
| 71 | 0x5f8e2b | 0x5f8e30 | 2 | 2 |
| 72 | 0x5f8e32 | 0x5f8e40 | 1 | 1 |
| 73 | 0x5f8dd4 | 0x5f8ddb | 1 | 2 |
| 74 | 0x5f8e47 | 0x5f8e53 | 5 | 1 |
| 75 | 0x5f8e58 | 0x5f8e85 | 2 | 1 |
| 76 | 0x5f8a4b | 0x5f8a5a | 1 | 1 |
| 77 | 0x5f8a60 | 0x5f8a63 | 2 | 2 |
| 78 | 0x5f8a65 | 0x5f8a65 | 1 | 1 |
| 79 | 0x5f8a66 | 0x5f8a6a | 2 | 2 |
| 80 | 0x5f8a6c | 0x5f8a6f | 1 | 2 |
| 81 | 0x5f8a71 | 0x5f8a78 | 1 | 2 |
| 82 | 0x5f8a7a | 0x5f8a81 | 1 | 2 |
| 83 | 0x5f8a83 | 0x5f8a8f | 1 | 2 |
| 84 | 0x5f8a91 | 0x5f8a93 | 1 | 2 |
| 85 | 0x5f8a95 | 0x5f8a9a | 1 | 1 |
| 86 | 0x5f8aa0 | 0x5f8aa2 | 2 | 2 |
| 87 | 0x5f8aa4 | 0x5f8aab | 1 | 2 |
| 88 | 0x5f8aad | 0x5f8ab0 | 1 | 2 |
| 89 | 0x5f8ab2 | 0x5f8abc | 1 | 2 |
| 90 | 0x5f8abe | 0x5f8abe | 3 | 1 |
| 91 | 0x5f8ac3 | 0x5f8af2 | 7 | 2 |
| 92 | 0x5f8b06 | 0x5f8b06 | 1 | 1 |
| 93 | 0x5f8af4 | 0x5f8b04 | 1 | 1 |
| 94 | 0x5f8b08 | 0x5f8b35 | 2 | 2 |
| 95 | 0x5f8b45 | 0x5f8b45 | 1 | 1 |
| 96 | 0x5f8b37 | 0x5f8b43 | 1 | 1 |
| 97 | 0x5f8b47 | 0x5f8bc7 | 2 | 1 |
| 98 | 0x5f8f95 | 0x5f8f9a | 4 | 2 |
| 99 | 0x5f8fa0 | 0x5f8fad | 1 | 2 |
| 100 | 0x5f8fb3 | 0x5f8fbe | 1 | 2 |
| 101 | 0x5f8fc4 | 0x5f8ffc | 1 | 2 |
| 102 | 0x5f900c | 0x5f900c | 1 | 1 |
| 103 | 0x5f8ffe | 0x5f900a | 1 | 1 |
| 104 | 0x5f900e | 0x5f902d | 2 | 1 |
| 105 | 0x5f9030 | 0x5f9032 | 2 | 2 |
| 106 | 0x5f903f | 0x5f9048 | 1 | 2 |
| 107 | 0x5f904a | 0x5f9054 | 1 | 1 |
| 108 | 0x5f9034 | 0x5f903b | 1 | 2 |
| 109 | 0x5f9059 | 0x5f907a | 3 | 1 |
| 110 | 0x5f9081 | 0x5f9099 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_cc` | local | 55 |
| `bVar1` | local | 1 |
| `cVar6` | local | 1 |
| `iStack_118` | local | 3 |
| `iStack_11c` | local | 5 |
| `iStack_4` | local | 56 |
| `iStack_8c` | local | 55 |
| `iVar10` | local | 26 |
| `iVar11` | local | 19 |
| `iVar12` | local | 9 |
| `iVar13` | local | 17 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar9` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar14` | local | 7 |
| `piVar7` | local | 40 |
| `puStack_8` | local | 74 |
| `puVar5` | local | 3 |
| `pvStack_c` | local | 75 |
| `sVar2` | local | 1 |
| `uStack_10c` | local | 4 |
| `uStack_114` | local | 4 |
| `uVar8` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b320, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x635450, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6389f0, 8) |
| call_arg | callee: (ram, 0x63b320, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8900["FUN_005f8900"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005f8900
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_005f8900 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f8900 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b320_callee["FUN_0063b320"]
    FUN_005f8900 -->|"call"| FUN_0063b320_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f8900 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f8900 -->|"call"| FUN_0061a5a0_callee
    FUN_00635450_callee["FUN_00635450"]
    FUN_005f8900 -->|"call"| FUN_00635450_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f8900 -->|"call"| FUN_00632d10_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f8900 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f8900 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f8900 -->|"call"| FUN_0061a3a0_callee
    FUN_006389f0_callee["FUN_006389f0"]
    FUN_005f8900 -->|"call"| FUN_006389f0_callee
    FUN_0063b320_callee["FUN_0063b320"]
    FUN_005f8900 -->|"call"| FUN_0063b320_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f8900 -->|"call"| FUN_0061a390_callee
    None_callee[""]
    FUN_005f8900 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f8900 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f8900 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f8900 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x5f8aca` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f8adc` | No | No |  |
| `FUN_0063b320` | `—` | `0x63b320` | `0x5f8aff` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f8b18` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f8b1f` | No | No |  |
| `FUN_00635450` | `—` | `0x635450` | `0x5f8b3e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f8b57` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f8b60` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f8b8b` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f8ba0` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x5f8bb7` | No | No |  |
| `FUN_0063b320` | `—` | `0x63b320` | `0x5f8c53` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f8c67` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8ca5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8cb8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8cd0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8ce7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8d00` | Yes | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f8d21` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x5f8d46` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f8d55` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x5f8d78` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f8d8e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8dbd` | Yes | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f8dc5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8df5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8dfe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8e10` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8e27` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8e3a` | Yes | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x5f8e53` | No | No |  |
| `FUN_0063b3c0` | `—` | `0x63b3c0` | `0x5f8e6a` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x5f8e8e` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f8ebc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8eff` | Yes | No |  |
| `(unique, 0x100005fb, 4)` | `—` | `(unique, 0x100005fb, 4)` | `0x5f8f0c` | Yes | No |  |
| `FUN_004211c0` | `—` | `0x4211c0` | `0x5f8f1e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8f35` | Yes | No |  |
| `FUN_004211c0` | `—` | `0x4211c0` | `0x5f8f48` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f8f69` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x5f8f85` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f8fa6` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x5f8fd3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f8fe6` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x5f9005` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f901a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f904c` | Yes | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f9054` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9066` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x5f907a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc237` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
