# Function: `FUN_00627cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627cc0` |
| **Signature** | `undefined FUN_00627cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x627cc0\n0x627d3d"]
    BB1["Block 1\n0x627d44\n0x627d44"]
    BB2["Block 2\n0x627d3f\n0x627d42"]
    BB3["Block 3\n0x627d47\n0x627d88"]
    BB4["Block 4\n0x627e6f\n0x627e74"]
    BB5["Block 5\n0x627ebf\n0x627ed5"]
    BB6["Block 6\n0x627e76\n0x627e7b"]
    BB7["Block 7\n0x627e7d\n0x627e8b"]
    BB8["Block 8\n0x627e90\n0x627ebd"]
    BB9["Block 9\n0x627ed8\n0x627ef4"]
    BB10["Block 10\n0x627d8e\n0x627dae"]
    BB11["Block 11\n0x627dfd\n0x627e01"]
    BB12["Block 12\n0x62833e\n0x628345"]
    BB13["Block 13\n0x627db0\n0x627db5"]
    BB14["Block 14\n0x627dbc\n0x627dbc"]
    BB15["Block 15\n0x627db7\n0x627dba"]
    BB16["Block 16\n0x627dbf\n0x627dfb"]
    BB17["Block 17\n0x627e07\n0x627e6a"]
    BB18["Block 18\n0x627ef8\n0x627f06"]
    BB19["Block 19\n0x627f08\n0x627f11"]
    BB20["Block 20\n0x627f13\n0x627f18"]
    BB21["Block 21\n0x627f1a\n0x627f20"]
    BB22["Block 22\n0x627f26\n0x627f54"]
    BB23["Block 23\n0x627f5a\n0x627fc4"]
    BB24["Block 24\n0x627fc9\n0x627fcb"]
    BB25["Block 25\n0x627fcd\n0x627fd6"]
    BB26["Block 26\n0x627fd8\n0x627fdd"]
    BB27["Block 27\n0x627fdf\n0x627fe2"]
    BB28["Block 28\n0x627fe8\n0x628014"]
    BB29["Block 29\n0x628092\n0x6280ac"]
    BB30["Block 30\n0x628016\n0x62808d"]
    BB31["Block 31\n0x6280b1\n0x6280b3"]
    BB32["Block 32\n0x6280b5\n0x6280bd"]
    BB33["Block 33\n0x6280bf\n0x6280c3"]
    BB34["Block 34\n0x6280c5\n0x6280c8"]
    BB35["Block 35\n0x6280ce\n0x6280fd"]
    BB36["Block 36\n0x628169\n0x628183"]
    BB37["Block 37\n0x6280ff\n0x628164"]
    BB38["Block 38\n0x628188\n0x6281b5"]
    BB39["Block 39\n0x6281b7\n0x628218"]
    BB40["Block 40\n0x628235\n0x628235"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB40
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB40
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB40
    BB30 -->|"fallthrough"| BB40
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627cc0 | 0x627d3d | 0 | 2 |
| 1 | 0x627d44 | 0x627d44 | 1 | 1 |
| 2 | 0x627d3f | 0x627d42 | 1 | 1 |
| 3 | 0x627d47 | 0x627d88 | 2 | 2 |
| 4 | 0x627e6f | 0x627e74 | 1 | 2 |
| 5 | 0x627ebf | 0x627ed5 | 1 | 1 |
| 6 | 0x627e76 | 0x627e7b | 1 | 2 |
| 7 | 0x627e7d | 0x627e8b | 1 | 1 |
| 8 | 0x627e90 | 0x627ebd | 2 | 1 |
| 9 | 0x627ed8 | 0x627ef4 | 2 | 1 |
| 10 | 0x627d8e | 0x627dae | 1 | 2 |
| 11 | 0x627dfd | 0x627e01 | 1 | 2 |
| 12 | 0x62833e | 0x628345 | 1 | 0 |
| 13 | 0x627db0 | 0x627db5 | 1 | 2 |
| 14 | 0x627dbc | 0x627dbc | 1 | 1 |
| 15 | 0x627db7 | 0x627dba | 1 | 1 |
| 16 | 0x627dbf | 0x627dfb | 2 | 1 |
| 17 | 0x627e07 | 0x627e6a | 2 | 1 |
| 18 | 0x627ef8 | 0x627f06 | 2 | 2 |
| 19 | 0x627f08 | 0x627f11 | 1 | 2 |
| 20 | 0x627f13 | 0x627f18 | 1 | 2 |
| 21 | 0x627f1a | 0x627f20 | 2 | 2 |
| 22 | 0x627f26 | 0x627f54 | 3 | 2 |
| 23 | 0x627f5a | 0x627fc4 | 1 | 1 |
| 24 | 0x627fc9 | 0x627fcb | 1 | 2 |
| 25 | 0x627fcd | 0x627fd6 | 1 | 2 |
| 26 | 0x627fd8 | 0x627fdd | 1 | 2 |
| 27 | 0x627fdf | 0x627fe2 | 2 | 2 |
| 28 | 0x627fe8 | 0x628014 | 3 | 2 |
| 29 | 0x628092 | 0x6280ac | 1 | 1 |
| 30 | 0x628016 | 0x62808d | 1 | 1 |
| 31 | 0x6280b1 | 0x6280b3 | 1 | 2 |
| 32 | 0x6280b5 | 0x6280bd | 1 | 2 |
| 33 | 0x6280bf | 0x6280c3 | 1 | 2 |
| 34 | 0x6280c5 | 0x6280c8 | 2 | 2 |
| 35 | 0x6280ce | 0x6280fd | 3 | 2 |
| 36 | 0x628169 | 0x628183 | 1 | 1 |
| 37 | 0x6280ff | 0x628164 | 1 | 1 |
| 38 | 0x628188 | 0x6281b5 | 1 | 2 |
| 39 | 0x6281b7 | 0x628218 | 1 | 1 |
| 40 | 0x628235 | 0x628235 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 2 |
| `fStack_10` | local | 18 |
| `fStack_14` | local | 20 |
| `fStack_18` | local | 20 |
| `fStack_1c` | local | 20 |
| `fStack_20` | local | 17 |
| `fStack_24` | local | 17 |
| `fStack_28` | local | 18 |
| `fStack_2c` | local | 18 |
| `fStack_30` | local | 18 |
| `fStack_34` | local | 20 |
| `fStack_38` | local | 20 |
| `fStack_3c` | local | 20 |
| `fStack_4` | local | 22 |
| `fStack_8` | local | 22 |
| `fVar1` | local | 6 |
| `fVar3` | local | 9 |
| `fVar4` | local | 9 |
| `fVar5` | local | 9 |
| `iVar2` | local | 1 |
| `iVar8` | local | 8 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar10` | local | 3 |
| `pfVar11` | local | 9 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x514970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x405af8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00627cc0["FUN_00627cc0"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_00627cc0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_00627cc0
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_00627cc0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_00627cc0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_00627cc0 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00627cc0 -->|"call"| FUN_007edd90_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00627cc0 -->|"call"| FUN_005df8f0_callee
    FUN_00514970_callee["FUN_00514970"]
    FUN_00627cc0 -->|"call"| FUN_00514970_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00627cc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00627cc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00627cc0 -->|"call"| FUN_0059c890_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00627cc0 -->|"call"| FUN_0059c910_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00627cc0 -->|"call"| FUN_0040fe90_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00627cc0 -->|"call"| FUN_0040fe30_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00627cc0 -->|"call"| FUN_0040fe90_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00627cc0 -->|"call"| FUN_0040fe30_callee
    FUN_00405af8_callee["FUN_00405af8"]
    FUN_00627cc0 -->|"call"| FUN_00405af8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_00519810` | `—` | `0x519810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x627ceb` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x627cfd` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x627d05` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x627d1c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x627d81` | No | No |  |
| `FUN_00514970` | `—` | `0x514970` | `0x627e34` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x627e7f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x627e8b` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x627e9d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x627efc` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x628138` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x628148` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6281f0` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x628200` | No | No |  |
| `FUN_00405af8` | `—` | `0x405af8` | `0x628235` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a3fd` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d60d` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
