# Function: `FUN_00813a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x813a10` |
| **Signature** | `undefined FUN_00813a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x813a10\n0x813a51"]
    BB1["Block 1\n0x813a57\n0x813a5f"]
    BB2["Block 2\n0x813a65\n0x813a67"]
    BB3["Block 3\n0x81424c\n0x81424e"]
    BB4["Block 4\n0x814250\n0x814265"]
    BB5["Block 5\n0x814268\n0x81426f"]
    BB6["Block 6\n0x813a6d\n0x813a80"]
    BB7["Block 7\n0x813a82\n0x813a93"]
    BB8["Block 8\n0x813a99\n0x813a9b"]
    BB9["Block 9\n0x813aa1\n0x813aab"]
    BB10["Block 10\n0x813ab1\n0x813ab3"]
    BB11["Block 11\n0x813b34\n0x813b40"]
    BB12["Block 12\n0x813ab5\n0x813acf"]
    BB13["Block 13\n0x813ad1\n0x813ada"]
    BB14["Block 14\n0x813adc\n0x813ade"]
    BB15["Block 15\n0x813ae0\n0x813ae6"]
    BB16["Block 16\n0x813ae9\n0x813aee"]
    BB17["Block 17\n0x813af0\n0x813af5"]
    BB18["Block 18\n0x813af7\n0x813afe"]
    BB19["Block 19\n0x813b00\n0x813b06"]
    BB20["Block 20\n0x813b08\n0x813b13"]
    BB21["Block 21\n0x813b15\n0x813b24"]
    BB22["Block 22\n0x813b42\n0x813b49"]
    BB23["Block 23\n0x813b4b\n0x813b51"]
    BB24["Block 24\n0x813b53\n0x813b59"]
    BB25["Block 25\n0x813b5b\n0x813b62"]
    BB26["Block 26\n0x813b64\n0x813b6b"]
    BB27["Block 27\n0x813b6d\n0x813b6d"]
    BB28["Block 28\n0x813b26\n0x813b2d"]
    BB29["Block 29\n0x813b2f\n0x813caa"]
    BB30["Block 30\n0x813cb0\n0x813cd0"]
    BB31["Block 31\n0x813cd2\n0x813ce1"]
    BB32["Block 32\n0x813ce7\n0x813cf0"]
    BB33["Block 33\n0x813d1d\n0x813d36"]
    BB34["Block 34\n0x813cf2\n0x813d1b"]
    BB35["Block 35\n0x813d3c\n0x813d65"]
    BB36["Block 36\n0x813d66\n0x813d86"]
    BB37["Block 37\n0x813d88\n0x813d97"]
    BB38["Block 38\n0x813d9d\n0x813da6"]
    BB39["Block 39\n0x813dd3\n0x813dec"]
    BB40["Block 40\n0x813da8\n0x813dd1"]
    BB41["Block 41\n0x813df2\n0x813e1b"]
    BB42["Block 42\n0x813b75\n0x813b7c"]
    BB43["Block 43\n0x813b7e\n0x813b92"]
    BB44["Block 44\n0x813b98\n0x813b9e"]
    BB45["Block 45\n0x813be2\n0x813c11"]
    BB46["Block 46\n0x813ba0\n0x813be0"]
    BB47["Block 47\n0x813c13\n0x813c17"]
    BB48["Block 48\n0x813e1c\n0x813e22"]
    BB49["Block 49\n0x813e28\n0x813e2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB42
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB42
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB42
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB42
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB42
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 34 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x813a10 | 0x813a51 | 0 | 2 |
| 1 | 0x813a57 | 0x813a5f | 1 | 2 |
| 2 | 0x813a65 | 0x813a67 | 1 | 2 |
| 3 | 0x81424c | 0x81424e | 3 | 2 |
| 4 | 0x814250 | 0x814265 | 1 | 1 |
| 5 | 0x814268 | 0x81426f | 2 | 0 |
| 6 | 0x813a6d | 0x813a80 | 1 | 2 |
| 7 | 0x813a82 | 0x813a93 | 1 | 1 |
| 8 | 0x813a99 | 0x813a9b | 2 | 2 |
| 9 | 0x813aa1 | 0x813aab | 1 | 2 |
| 10 | 0x813ab1 | 0x813ab3 | 1 | 2 |
| 11 | 0x813b34 | 0x813b40 | 2 | 1 |
| 12 | 0x813ab5 | 0x813acf | 1 | 2 |
| 13 | 0x813ad1 | 0x813ada | 1 | 2 |
| 14 | 0x813adc | 0x813ade | 1 | 2 |
| 15 | 0x813ae0 | 0x813ae6 | 1 | 1 |
| 16 | 0x813ae9 | 0x813aee | 5 | 2 |
| 17 | 0x813af0 | 0x813af5 | 1 | 2 |
| 18 | 0x813af7 | 0x813afe | 1 | 2 |
| 19 | 0x813b00 | 0x813b06 | 1 | 2 |
| 20 | 0x813b08 | 0x813b13 | 1 | 2 |
| 21 | 0x813b15 | 0x813b24 | 3 | 2 |
| 22 | 0x813b42 | 0x813b49 | 1 | 2 |
| 23 | 0x813b4b | 0x813b51 | 1 | 2 |
| 24 | 0x813b53 | 0x813b59 | 1 | 2 |
| 25 | 0x813b5b | 0x813b62 | 1 | 2 |
| 26 | 0x813b64 | 0x813b6b | 1 | 2 |
| 27 | 0x813b6d | 0x813b6d | 4 | 1 |
| 28 | 0x813b26 | 0x813b2d | 1 | 2 |
| 29 | 0x813b2f | 0x813caa | 1 | 2 |
| 30 | 0x813cb0 | 0x813cd0 | 1 | 2 |
| 31 | 0x813cd2 | 0x813ce1 | 1 | 1 |
| 32 | 0x813ce7 | 0x813cf0 | 2 | 2 |
| 33 | 0x813d1d | 0x813d36 | 1 | 1 |
| 34 | 0x813cf2 | 0x813d1b | 1 | 1 |
| 35 | 0x813d3c | 0x813d65 | 2 | 0 |
| 36 | 0x813d66 | 0x813d86 | 1 | 2 |
| 37 | 0x813d88 | 0x813d97 | 1 | 1 |
| 38 | 0x813d9d | 0x813da6 | 2 | 2 |
| 39 | 0x813dd3 | 0x813dec | 1 | 1 |
| 40 | 0x813da8 | 0x813dd1 | 1 | 1 |
| 41 | 0x813df2 | 0x813e1b | 2 | 0 |
| 42 | 0x813b75 | 0x813b7c | 7 | 2 |
| 43 | 0x813b7e | 0x813b92 | 1 | 1 |
| 44 | 0x813b98 | 0x813b9e | 2 | 2 |
| 45 | 0x813be2 | 0x813c11 | 1 | 1 |
| 46 | 0x813ba0 | 0x813be0 | 1 | 1 |
| 47 | 0x813c13 | 0x813c17 | 2 | 2 |
| 48 | 0x813e1c | 0x813e22 | 1 | 2 |
| 49 | 0x813e28 | 0x813e2c | 1 | 2 |
| 50 | 0x813e32 | 0x813e55 | 1 | 2 |
| 51 | 0x813e81 | 0x813e9a | 1 | 1 |
| 52 | 0x813e57 | 0x813e7f | 1 | 1 |
| 53 | 0x813ea0 | 0x813ec3 | 2 | 0 |
| 54 | 0x813ec4 | 0x813ee1 | 2 | 2 |
| 55 | 0x813f27 | 0x813f4d | 1 | 2 |
| 56 | 0x813f4f | 0x813f6d | 1 | 2 |
| 57 | 0x813f6f | 0x813f7b | 1 | 2 |
| 58 | 0x813f7d | 0x813f7d | 2 | 1 |
| 59 | 0x813f83 | 0x813f83 | 2 | 1 |
| 60 | 0x813ee3 | 0x813f25 | 1 | 1 |
| 61 | 0x813f89 | 0x813f90 | 3 | 2 |
| 62 | 0x813fbc | 0x813fd5 | 1 | 1 |
| 63 | 0x813f92 | 0x813fba | 1 | 1 |
| 64 | 0x813fdb | 0x813ffe | 2 | 0 |
| 65 | 0x813c1d | 0x813c26 | 1 | 2 |
| 66 | 0x813c56 | 0x813c75 | 1 | 1 |
| 67 | 0x813c28 | 0x813c51 | 1 | 1 |
| 68 | 0x814003 | 0x81401d | 3 | 2 |
| 69 | 0x81401f | 0x814026 | 1 | 1 |
| 70 | 0x814029 | 0x81406e | 2 | 2 |
| 71 | 0x8140c2 | 0x8140ee | 1 | 1 |
| 72 | 0x814070 | 0x8140c0 | 1 | 1 |
| 73 | 0x8140f1 | 0x814136 | 2 | 2 |
| 74 | 0x814138 | 0x81414d | 1 | 1 |
| 75 | 0x814150 | 0x814155 | 2 | 2 |
| 76 | 0x814182 | 0x81419b | 1 | 1 |
| 77 | 0x814157 | 0x814180 | 1 | 1 |
| 78 | 0x8141a1 | 0x8141a7 | 2 | 2 |
| 79 | 0x8141a9 | 0x8141b5 | 1 | 1 |
| 80 | 0x8141b8 | 0x8141d9 | 2 | 2 |
| 81 | 0x8141ec | 0x8141f9 | 1 | 1 |
| 82 | 0x8141db | 0x8141ea | 1 | 1 |
| 83 | 0x8141fb | 0x81424b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 1 |
| `iStack_10` | local | 89 |
| `iStack_4` | local | 86 |
| `iStack_8` | local | 88 |
| `iStack_c` | local | 96 |
| `iVar5` | local | 1 |
| `iVar6` | local | 13 |
| `iVar7` | local | 2 |
| `param_1` | param | 129 |
| `param_2` | param | 132 |
| `param_3` | param | 129 |
| `param_4` | param | 132 |
| `param_5` | param | 129 |
| `param_6` | param | 130 |
| `piVar1` | local | 2 |
| `puVar2` | local | 1 |
| `uVar10` | local | 3 |
| `uVar3` | local | 1 |
| `uVar8` | local | 2 |
| `uVar9` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_4 | uint |
| parameter | param_5 | int * |
| parameter | param_6 | int * |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x4cd250, 8) |
| call_arg | callee: (ram, 0x4c9ea0, 8) |
| call_arg | callee: (ram, 0x4c9ea0, 8) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x814270, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00813a10["FUN_00813a10"]
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_00813a10
    None_callee[""]
    FUN_00813a10 --->|"indirect"| None_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00813a10 -->|"call"| FUN_007fde70_callee
    FUN_004cd250_callee["FUN_004cd250"]
    FUN_00813a10 -->|"call"| FUN_004cd250_callee
    FUN_004c9ea0_callee["FUN_004c9ea0"]
    FUN_00813a10 -->|"call"| FUN_004c9ea0_callee
    FUN_004c9ea0_callee["FUN_004c9ea0"]
    FUN_00813a10 -->|"call"| FUN_004c9ea0_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00813a10 -->|"call"| FUN_007fde70_callee
    None_callee[""]
    FUN_00813a10 --->|"indirect"| None_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00813a10 -->|"call"| FUN_007fc340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00814460` | `—` | `0x814460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813a93` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813ab8` | No | No |  |
| `FUN_004cd250` | `—` | `0x4cd250` | `0x813ae1` | No | No |  |
| `FUN_004c9ea0` | `—` | `0x4c9ea0` | `0x813b09` | No | No |  |
| `FUN_004c9ea0` | `—` | `0x4c9ea0` | `0x813b1a` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813b38` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813b92` | Yes | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813ba6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813bb2` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813bbb` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813bc5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813bcf` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813bd8` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813be8` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813bf3` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813bfe` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813c09` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813c28` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813c4b` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813c56` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813c6f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813c9e` | Yes | No |  |
| `FUN_00814270` | `—` | `0x814270` | `0x813cbb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813ce1` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813cf2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813d15` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813d1d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813d36` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813d40` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813d4b` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813d56` | No | No |  |
| `FUN_00814270` | `—` | `0x814270` | `0x813d71` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813d97` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813da8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813dcb` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813dd3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813dec` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813df6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813e01` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813e0c` | No | No |  |
| `FUN_00814270` | `—` | `0x814270` | `0x813e3c` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813e46` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813e57` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813e79` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813e81` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813e9a` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813ea2` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813eab` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813eb4` | No | No |  |
| `FUN_00814270` | `—` | `0x814270` | `0x813ed3` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x813ef7` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813f00` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813f09` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813f13` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813f1d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813f2b` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813f35` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813f3e` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813f53` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813f65` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813f92` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813fb4` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813fbc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813fd5` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813fdd` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813fe6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813fef` | No | No |  |
| `FUN_00814270` | `—` | `0x814270` | `0x81400e` | No | No |  |
| `FUN_007fe190` | `—` | `0x7fe190` | `0x814016` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x814021` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814036` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814046` | Yes | No |  |
| `FUN_007fdc30` | `—` | `0x7fdc30` | `0x81404b` | No | No |  |
| `FUN_007fdc80` | `—` | `0x7fdc80` | `0x814052` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814073` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81407e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x814089` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x814094` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81409f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8140aa` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8140b8` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8140c8` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8140d3` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8140de` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8140e9` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x8140fb` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x814107` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x814113` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x81411f` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814128` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x81413f` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814148` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x814157` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x81417a` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x814182` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x81419b` | Yes | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x8141b0` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x8141bf` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x8141ce` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8141e1` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8141f2` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8141fd` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x814207` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814219` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814228` | Yes | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x814231` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81423c` | No | No |  |
| `FUN_00812ac0` | `—` | `0x812ac0` | `0x814260` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 40 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8149a6` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815db8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 18 | 0 |
