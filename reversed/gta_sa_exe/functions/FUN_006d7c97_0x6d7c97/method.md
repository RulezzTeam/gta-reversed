# Function: `FUN_006d7c97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7c97` |
| **Signature** | `undefined FUN_006d7c97(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7c97\n0x6d7cce"]
    BB1["Block 1\n0x6d82a9\n0x6d82ba"]
    BB2["Block 2\n0x6d7cd4\n0x6d7cd8"]
    BB3["Block 3\n0x6d7cda\n0x6d7cea"]
    BB4["Block 4\n0x6d7cec\n0x6d7cf9"]
    BB5["Block 5\n0x6d7d00\n0x6d7d12"]
    BB6["Block 6\n0x6d7d14\n0x6d7d20"]
    BB7["Block 7\n0x6d7d22\n0x6d7d30"]
    BB8["Block 8\n0x6d7d32\n0x6d7d3b"]
    BB9["Block 9\n0x6d7d3d\n0x6d7d8c"]
    BB10["Block 10\n0x6d7d8f\n0x6d7d92"]
    BB11["Block 11\n0x6d7d98\n0x6d7da1"]
    BB12["Block 12\n0x6d7da7\n0x6d7daf"]
    BB13["Block 13\n0x6d7db1\n0x6d7db4"]
    BB14["Block 14\n0x6d7dba\n0x6d7dcb"]
    BB15["Block 15\n0x6d7de0\n0x6d7de0"]
    BB16["Block 16\n0x6d7dd9\n0x6d7dde"]
    BB17["Block 17\n0x6d7dd2\n0x6d7dd7"]
    BB18["Block 18\n0x6d7de5\n0x6d7dee"]
    BB19["Block 19\n0x6d7df0\n0x6d7df0"]
    BB20["Block 20\n0x6d7df2\n0x6d7dfa"]
    BB21["Block 21\n0x6d7dfc\n0x6d7e03"]
    BB22["Block 22\n0x6d7e11\n0x6d7e17"]
    BB23["Block 23\n0x6d7e19\n0x6d7e21"]
    BB24["Block 24\n0x6d7e23\n0x6d7e2a"]
    BB25["Block 25\n0x6d7e05\n0x6d7e08"]
    BB26["Block 26\n0x6d7e2c\n0x6d7e2e"]
    BB27["Block 27\n0x6d7e0a\n0x6d7e0f"]
    BB28["Block 28\n0x6d7e30\n0x6d7e38"]
    BB29["Block 29\n0x6d7e3a\n0x6d7e44"]
    BB30["Block 30\n0x6d7e46\n0x6d7e4d"]
    BB31["Block 31\n0x6d7e63\n0x6d7e6d"]
    BB32["Block 32\n0x6d7e6f\n0x6d7e7f"]
    BB33["Block 33\n0x6d7e4f\n0x6d7e61"]
    BB34["Block 34\n0x6d7e80\n0x6d7e8c"]
    BB35["Block 35\n0x6d7e92\n0x6d7e99"]
    BB36["Block 36\n0x6d7e9f\n0x6d7ea5"]
    BB37["Block 37\n0x6d7eab\n0x6d7ead"]
    BB38["Block 38\n0x6d7eb3\n0x6d7ebc"]
    BB39["Block 39\n0x6d7ec2\n0x6d7ecb"]
    BB40["Block 40\n0x6d7ed1\n0x6d7f22"]
    BB41["Block 41\n0x6d7f28\n0x6d7fbd"]
    BB42["Block 42\n0x6d7fbf\n0x6d7fd7"]
    BB43["Block 43\n0x6d7fda\n0x6d7fe3"]
    BB44["Block 44\n0x6d7fe5\n0x6d7fe8"]
    BB45["Block 45\n0x6d7fea\n0x6d7ff2"]
    BB46["Block 46\n0x6d7ff4\n0x6d7ff7"]
    BB47["Block 47\n0x6d7ff9\n0x6d7ffc"]
    BB48["Block 48\n0x6d7ffe\n0x6d8001"]
    BB49["Block 49\n0x6d8003\n0x6d8006"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB35
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB35
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB35
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB35
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7c97 | 0x6d7cce | 0 | 2 |
| 1 | 0x6d82a9 | 0x6d82ba | 1 | 0 |
| 2 | 0x6d7cd4 | 0x6d7cd8 | 1 | 2 |
| 3 | 0x6d7cda | 0x6d7cea | 1 | 2 |
| 4 | 0x6d7cec | 0x6d7cf9 | 1 | 1 |
| 5 | 0x6d7d00 | 0x6d7d12 | 3 | 2 |
| 6 | 0x6d7d14 | 0x6d7d20 | 1 | 2 |
| 7 | 0x6d7d22 | 0x6d7d30 | 1 | 2 |
| 8 | 0x6d7d32 | 0x6d7d3b | 2 | 2 |
| 9 | 0x6d7d3d | 0x6d7d8c | 1 | 1 |
| 10 | 0x6d7d8f | 0x6d7d92 | 4 | 2 |
| 11 | 0x6d7d98 | 0x6d7da1 | 1 | 2 |
| 12 | 0x6d7da7 | 0x6d7daf | 1 | 2 |
| 13 | 0x6d7db1 | 0x6d7db4 | 1 | 2 |
| 14 | 0x6d7dba | 0x6d7dcb | 2 | 4 |
| 15 | 0x6d7de0 | 0x6d7de0 | 1 | 1 |
| 16 | 0x6d7dd9 | 0x6d7dde | 1 | 1 |
| 17 | 0x6d7dd2 | 0x6d7dd7 | 1 | 1 |
| 18 | 0x6d7de5 | 0x6d7dee | 4 | 2 |
| 19 | 0x6d7df0 | 0x6d7df0 | 1 | 1 |
| 20 | 0x6d7df2 | 0x6d7dfa | 2 | 2 |
| 21 | 0x6d7dfc | 0x6d7e03 | 1 | 2 |
| 22 | 0x6d7e11 | 0x6d7e17 | 2 | 2 |
| 23 | 0x6d7e19 | 0x6d7e21 | 1 | 2 |
| 24 | 0x6d7e23 | 0x6d7e2a | 1 | 2 |
| 25 | 0x6d7e05 | 0x6d7e08 | 1 | 2 |
| 26 | 0x6d7e2c | 0x6d7e2e | 4 | 2 |
| 27 | 0x6d7e0a | 0x6d7e0f | 1 | 1 |
| 28 | 0x6d7e30 | 0x6d7e38 | 2 | 2 |
| 29 | 0x6d7e3a | 0x6d7e44 | 1 | 2 |
| 30 | 0x6d7e46 | 0x6d7e4d | 1 | 2 |
| 31 | 0x6d7e63 | 0x6d7e6d | 1 | 2 |
| 32 | 0x6d7e6f | 0x6d7e7f | 1 | 1 |
| 33 | 0x6d7e4f | 0x6d7e61 | 1 | 1 |
| 34 | 0x6d7e80 | 0x6d7e8c | 2 | 1 |
| 35 | 0x6d7e92 | 0x6d7e99 | 9 | 2 |
| 36 | 0x6d7e9f | 0x6d7ea5 | 1 | 2 |
| 37 | 0x6d7eab | 0x6d7ead | 1 | 2 |
| 38 | 0x6d7eb3 | 0x6d7ebc | 1 | 2 |
| 39 | 0x6d7ec2 | 0x6d7ecb | 1 | 2 |
| 40 | 0x6d7ed1 | 0x6d7f22 | 1 | 2 |
| 41 | 0x6d7f28 | 0x6d7fbd | 1 | 2 |
| 42 | 0x6d7fbf | 0x6d7fd7 | 1 | 1 |
| 43 | 0x6d7fda | 0x6d7fe3 | 8 | 2 |
| 44 | 0x6d7fe5 | 0x6d7fe8 | 1 | 2 |
| 45 | 0x6d7fea | 0x6d7ff2 | 2 | 2 |
| 46 | 0x6d7ff4 | 0x6d7ff7 | 1 | 2 |
| 47 | 0x6d7ff9 | 0x6d7ffc | 1 | 2 |
| 48 | 0x6d7ffe | 0x6d8001 | 1 | 2 |
| 49 | 0x6d8003 | 0x6d8006 | 1 | 2 |
| 50 | 0x6d8008 | 0x6d8015 | 1 | 1 |
| 51 | 0x6d801c | 0x6d802d | 7 | 2 |
| 52 | 0x6d8033 | 0x6d803d | 1 | 2 |
| 53 | 0x6d803f | 0x6d804a | 1 | 1 |
| 54 | 0x6d804f | 0x6d8061 | 2 | 2 |
| 55 | 0x6d81f1 | 0x6d8203 | 1 | 2 |
| 56 | 0x6d8205 | 0x6d820e | 1 | 2 |
| 57 | 0x6d8210 | 0x6d8218 | 1 | 2 |
| 58 | 0x6d8220 | 0x6d8223 | 2 | 2 |
| 59 | 0x6d8225 | 0x6d822d | 1 | 2 |
| 60 | 0x6d8235 | 0x6d8237 | 2 | 1 |
| 61 | 0x6d822f | 0x6d8233 | 1 | 1 |
| 62 | 0x6d821a | 0x6d821e | 1 | 1 |
| 63 | 0x6d8239 | 0x6d823e | 3 | 1 |
| 64 | 0x6d8241 | 0x6d8244 | 2 | 2 |
| 65 | 0x6d8272 | 0x6d8278 | 1 | 1 |
| 66 | 0x6d8246 | 0x6d8266 | 1 | 2 |
| 67 | 0x6d8268 | 0x6d8270 | 1 | 1 |
| 68 | 0x6d8067 | 0x6d8090 | 1 | 2 |
| 69 | 0x6d8092 | 0x6d8095 | 1 | 2 |
| 70 | 0x6d809b | 0x6d809e | 1 | 2 |
| 71 | 0x6d80a4 | 0x6d80a6 | 2 | 2 |
| 72 | 0x6d80ac | 0x6d80b3 | 1 | 2 |
| 73 | 0x6d80b9 | 0x6d80bf | 1 | 2 |
| 74 | 0x6d80c1 | 0x6d8105 | 1 | 1 |
| 75 | 0x6d810a | 0x6d8114 | 2 | 2 |
| 76 | 0x6d8116 | 0x6d811c | 1 | 1 |
| 77 | 0x6d8120 | 0x6d8124 | 2 | 2 |
| 78 | 0x6d8126 | 0x6d8173 | 1 | 1 |
| 79 | 0x6d8178 | 0x6d8185 | 2 | 2 |
| 80 | 0x6d8187 | 0x6d8199 | 6 | 2 |
| 81 | 0x6d819f | 0x6d81b0 | 1 | 2 |
| 82 | 0x6d81b6 | 0x6d81be | 1 | 2 |
| 83 | 0x6d81c4 | 0x6d81de | 1 | 2 |
| 84 | 0x6d81e4 | 0x6d81ec | 1 | 1 |
| 85 | 0x6d827e | 0x6d8286 | 9 | 2 |
| 86 | 0x6d8288 | 0x6d8294 | 1 | 2 |
| 87 | 0x6d8296 | 0x6d82a4 | 1 | 1 |
| 88 | 0x6d82a9 | 0x6d82ba | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_24` | local | 48 |
| `appuStack_44` | local | 46 |
| `bVar2` | local | 1 |
| `cStack_69` | local | 47 |
| `cVar3` | local | 5 |
| `fStack_54` | local | 49 |
| `fStack_58` | local | 49 |
| `fStack_5c` | local | 49 |
| `fStack_60` | local | 49 |
| `fStack_64` | local | 49 |
| `fStack_68` | local | 49 |
| `fVar1` | local | 1 |
| `fVar9` | local | 3 |
| `iVar4` | local | 13 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 7 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar6` | local | 1 |
| `piVar8` | local | 3 |
| `pvStack_4` | local | 48 |
| `uVar10` | local | 10 |
| `uVar5` | local | 1 |
| `uVar7` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1280, 8) |
| call_arg | callee: (ram, 0x5591e0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x10000497, 4) |
| global_write | addr: (unique, 0x1000049f, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d7bc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x509760, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x10000507, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61c2e0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| call_arg | callee: (ram, 0x61c2e0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| call_arg | callee: (ram, 0x6c22a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006d7c97["FUN_006d7c97"]
    FUN_00404cdc_caller["FUN_00404cdc"]
    FUN_00404cdc_caller --> FUN_006d7c97
    FUN_006d1280_callee["FUN_006d1280"]
    FUN_006d7c97 -->|"call"| FUN_006d1280_callee
    FUN_005591e0_callee["FUN_005591e0"]
    FUN_006d7c97 -->|"call"| FUN_005591e0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d7c97 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006d7c97 -->|"call"| FUN_0056e0d0_callee
    _rand_callee["_rand"]
    FUN_006d7c97 -->|"call"| _rand_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_006d7c97 -->|"call"| FUN_0055c180_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d7c97 -->|"call"| FUN_005df8f0_callee
    _rand_callee["_rand"]
    FUN_006d7c97 -->|"call"| _rand_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_006d7c97 -->|"call"| FUN_006d1080_callee
    FUN_006d7bc0_callee["FUN_006d7bc0"]
    FUN_006d7c97 -->|"call"| FUN_006d7bc0_callee
    None_callee[""]
    FUN_006d7c97 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d7c97 -->|"call"| FUN_005df8f0_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_006d7c97 -->|"call"| FUN_00509760_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006d7c97 -->|"call"| FUN_0059c890_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006d7c97 -->|"call"| FUN_004082c0_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_006d7c97 -->|"call"| FUN_00404330_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006d7c97 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404cdc` | `—` | `0x404cdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1280` | `—` | `0x6d1280` | `0x6d7cc7` | No | No |  |
| `FUN_005591e0` | `—` | `0x5591e0` | `0x6d7cda` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d7d16` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6d7d26` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d7d63` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x6d7d87` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d7de7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d7e3a` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6d7e65` | No | No |  |
| `FUN_006d7bc0` | `—` | `0x6d7bc0` | `0x6d7e84` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d7e8c` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d7ec4` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x6d7f18` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6d7f36` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6d7fad` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6d7fcb` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6d804a` | No | No |  |
| `FUN_0061c2e0` | `—` | `0x61c2e0` | `0x6d80c8` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6d80e9` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x6d8105` | No | No |  |
| `FUN_0061c2e0` | `—` | `0x61c2e0` | `0x6d8134` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6d8157` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x6d8173` | No | No |  |
| `FUN_006c22a0` | `—` | `0x6c22a0` | `0x6d81cf` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6d81e7` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d81f9` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x6d8239` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d8246` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6d826b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d8278` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d828a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d829a` | No | No |  |
| `FUN_00609f30` | `—` | `0x609f30` | `0x6d82a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404cee` | FUN_00404cdc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006d7c97 | — | READ | Yes | Yes |
