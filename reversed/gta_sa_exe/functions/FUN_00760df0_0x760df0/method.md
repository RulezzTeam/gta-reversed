# Function: `FUN_00760df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760df0` |
| **Signature** | `undefined FUN_00760df0(int param_1, int param_2, undefined4 * param_3)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | int | stack[8] |
| 2 | param_3 | undefined4 * | stack[12] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined4 | stack[-4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x760df0\n0x760e07"]
    BB1["Block 1\n0x760f59\n0x760f67"]
    BB2["Block 2\n0x760f77\n0x760f79"]
    BB3["Block 3\n0x760f7b\n0x760f84"]
    BB4["Block 4\n0x760f69\n0x760f75"]
    BB5["Block 5\n0x760f87\n0x760f89"]
    BB6["Block 6\n0x760f8b\n0x760f8b"]
    BB7["Block 7\n0x760f8f\n0x760f91"]
    BB8["Block 8\n0x760f93\n0x760f93"]
    BB9["Block 9\n0x760f97\n0x760f97"]
    BB10["Block 10\n0x760e0d\n0x760e1e"]
    BB11["Block 11\n0x760e20\n0x760e28"]
    BB12["Block 12\n0x760e2a\n0x760e3b"]
    BB13["Block 13\n0x760e3d\n0x760e3d"]
    BB14["Block 14\n0x760e41\n0x760e57"]
    BB15["Block 15\n0x760e59\n0x760e59"]
    BB16["Block 16\n0x760e5d\n0x760e60"]
    BB17["Block 17\n0x760e66\n0x760e7d"]
    BB18["Block 18\n0x760e8f\n0x760ea4"]
    BB19["Block 19\n0x760eaa\n0x760ee6"]
    BB20["Block 20\n0x760ee8\n0x760eee"]
    BB21["Block 21\n0x760ef0\n0x760f19"]
    BB22["Block 22\n0x760f1b\n0x760f1d"]
    BB23["Block 23\n0x760f1f\n0x760f48"]
    BB24["Block 24\n0x760f4a\n0x760f4c"]
    BB25["Block 25\n0x760f4e\n0x760f4e"]
    BB26["Block 26\n0x760f52\n0x760f57"]
    BB27["Block 27\n0x760e7f\n0x760e8a"]
    BB28["Block 28\n0x760f99\n0x760f99"]
    BB29["Block 29\n0x760f9b\n0x760f9b"]
    BB30["Block 30\n0x760f9f\n0x760fb4"]
    BB31["Block 31\n0x760fb6\n0x760fce"]
    BB32["Block 32\n0x760fee\n0x760ff7"]
    BB33["Block 33\n0x760fd0\n0x760fd1"]
    BB34["Block 34\n0x760fe1\n0x760fed"]
    BB35["Block 35\n0x760fd3\n0x760fd4"]
    BB36["Block 36\n0x760ffa\n0x760ffc"]
    BB37["Block 37\n0x760fd6\n0x760fe0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB28
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760df0 | 0x760e07 | 0 | 2 |
| 1 | 0x760f59 | 0x760f67 | 1 | 2 |
| 2 | 0x760f77 | 0x760f79 | 1 | 2 |
| 3 | 0x760f7b | 0x760f84 | 1 | 1 |
| 4 | 0x760f69 | 0x760f75 | 1 | 1 |
| 5 | 0x760f87 | 0x760f89 | 3 | 2 |
| 6 | 0x760f8b | 0x760f8b | 1 | 1 |
| 7 | 0x760f8f | 0x760f91 | 2 | 2 |
| 8 | 0x760f93 | 0x760f93 | 1 | 1 |
| 9 | 0x760f97 | 0x760f97 | 2 | 1 |
| 10 | 0x760e0d | 0x760e1e | 1 | 2 |
| 11 | 0x760e20 | 0x760e28 | 1 | 2 |
| 12 | 0x760e2a | 0x760e3b | 1 | 2 |
| 13 | 0x760e3d | 0x760e3d | 1 | 1 |
| 14 | 0x760e41 | 0x760e57 | 4 | 2 |
| 15 | 0x760e59 | 0x760e59 | 1 | 1 |
| 16 | 0x760e5d | 0x760e60 | 2 | 2 |
| 17 | 0x760e66 | 0x760e7d | 1 | 2 |
| 18 | 0x760e8f | 0x760ea4 | 1 | 2 |
| 19 | 0x760eaa | 0x760ee6 | 1 | 2 |
| 20 | 0x760ee8 | 0x760eee | 1 | 2 |
| 21 | 0x760ef0 | 0x760f19 | 1 | 2 |
| 22 | 0x760f1b | 0x760f1d | 1 | 2 |
| 23 | 0x760f1f | 0x760f48 | 1 | 2 |
| 24 | 0x760f4a | 0x760f4c | 1 | 2 |
| 25 | 0x760f4e | 0x760f4e | 6 | 1 |
| 26 | 0x760f52 | 0x760f57 | 4 | 1 |
| 27 | 0x760e7f | 0x760e8a | 1 | 1 |
| 28 | 0x760f99 | 0x760f99 | 3 | 2 |
| 29 | 0x760f9b | 0x760f9b | 1 | 1 |
| 30 | 0x760f9f | 0x760fb4 | 2 | 2 |
| 31 | 0x760fb6 | 0x760fce | 1 | 2 |
| 32 | 0x760fee | 0x760ff7 | 1 | 1 |
| 33 | 0x760fd0 | 0x760fd1 | 1 | 2 |
| 34 | 0x760fe1 | 0x760fed | 1 | 0 |
| 35 | 0x760fd3 | 0x760fd4 | 1 | 2 |
| 36 | 0x760ffa | 0x760ffc | 3 | 0 |
| 37 | 0x760fd6 | 0x760fe0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar7` | local | 4 |
| `iVar2` | local | 1 |
| `local_4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 11 |
| `pfVar6` | local | 1 |
| `puVar4` | local | 1 |
| `uVar3` | local | 2 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7588d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fc320, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00760df0["FUN_00760df0"]
    FUN_007588d0_callee["FUN_007588d0"]
    FUN_00760df0 -->|"call"| FUN_007588d0_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00760df0 -->|"call"| FUN_007f0990_callee
    FUN_007fc320_callee["FUN_007fc320"]
    FUN_00760df0 -->|"call"| FUN_007fc320_callee
    None_callee[""]
    FUN_00760df0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007588d0` | `—` | `0x7588d0` | `0x760e67` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x760e93` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x760fa6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x760fc3` | Yes | No |  |
