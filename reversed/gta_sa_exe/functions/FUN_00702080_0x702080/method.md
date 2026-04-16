# Function: `FUN_00702080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702080` |
| **Signature** | `undefined FUN_00702080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x702080\n0x702160"]
    BB1["Block 1\n0x702162\n0x702170"]
    BB2["Block 2\n0x702184\n0x7021ba"]
    BB3["Block 3\n0x7021c0\n0x7021eb"]
    BB4["Block 4\n0x7021f1\n0x7021ff"]
    BB5["Block 5\n0x702205\n0x70255d"]
    BB6["Block 6\n0x70256f\n0x702575"]
    BB7["Block 7\n0x70257b\n0x70258d"]
    BB8["Block 8\n0x702590\n0x702663"]
    BB9["Block 9\n0x702671\n0x70272d"]
    BB10["Block 10\n0x702733\n0x702736"]
    BB11["Block 11\n0x702738\n0x702745"]
    BB12["Block 12\n0x702748\n0x702754"]
    BB13["Block 13\n0x702765\n0x70276e"]
    BB14["Block 14\n0x702756\n0x702763"]
    BB15["Block 15\n0x702771\n0x702795"]
    BB16["Block 16\n0x702b4a\n0x702b5f"]
    BB17["Block 17\n0x702b65\n0x702b7f"]
    BB18["Block 18\n0x702b85\n0x702da9"]
    BB19["Block 19\n0x702dbb\n0x702dc1"]
    BB20["Block 20\n0x702dc7\n0x702dde"]
    BB21["Block 21\n0x702de4\n0x702e6b"]
    BB22["Block 22\n0x70279b\n0x7027b5"]
    BB23["Block 23\n0x7027bb\n0x7027cf"]
    BB24["Block 24\n0x7027d3\n0x702846"]
    BB25["Block 25\n0x702859\n0x70286c"]
    BB26["Block 26\n0x702848\n0x702857"]
    BB27["Block 27\n0x70286f\n0x7028eb"]
    BB28["Block 28\n0x7028fb\n0x70290e"]
    BB29["Block 29\n0x7028ed\n0x7028f9"]
    BB30["Block 30\n0x702911\n0x70298d"]
    BB31["Block 31\n0x70299d\n0x7029b0"]
    BB32["Block 32\n0x70298f\n0x70299b"]
    BB33["Block 33\n0x7029b3\n0x702a2f"]
    BB34["Block 34\n0x702a31\n0x702a35"]
    BB35["Block 35\n0x702a38\n0x702a69"]
    BB36["Block 36\n0x702a7b\n0x702a7d"]
    BB37["Block 37\n0x702a83\n0x702a99"]
    BB38["Block 38\n0x702aa0\n0x702b13"]
    BB39["Block 39\n0x702b1a\n0x702b1e"]
    BB40["Block 40\n0x702b15\n0x702b18"]
    BB41["Block 41\n0x702b21\n0x702b3f"]
    BB42["Block 42\n0x702e79\n0x702e7e"]
    BB43["Block 43\n0x702e80\n0x702e8d"]
    BB44["Block 44\n0x702e90\n0x702ef3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB42
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB42
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB42
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB24
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB38
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702080 | 0x702160 | 0 | 2 |
| 1 | 0x702162 | 0x702170 | 1 | 1 |
| 2 | 0x702184 | 0x7021ba | 2 | 2 |
| 3 | 0x7021c0 | 0x7021eb | 1 | 2 |
| 4 | 0x7021f1 | 0x7021ff | 1 | 1 |
| 5 | 0x702205 | 0x70255d | 2 | 2 |
| 6 | 0x70256f | 0x702575 | 2 | 2 |
| 7 | 0x70257b | 0x70258d | 1 | 1 |
| 8 | 0x702590 | 0x702663 | 2 | 2 |
| 9 | 0x702671 | 0x70272d | 3 | 2 |
| 10 | 0x702733 | 0x702736 | 1 | 2 |
| 11 | 0x702738 | 0x702745 | 1 | 1 |
| 12 | 0x702748 | 0x702754 | 2 | 2 |
| 13 | 0x702765 | 0x70276e | 1 | 1 |
| 14 | 0x702756 | 0x702763 | 1 | 1 |
| 15 | 0x702771 | 0x702795 | 2 | 2 |
| 16 | 0x702b4a | 0x702b5f | 1 | 2 |
| 17 | 0x702b65 | 0x702b7f | 1 | 1 |
| 18 | 0x702b85 | 0x702da9 | 2 | 2 |
| 19 | 0x702dbb | 0x702dc1 | 2 | 2 |
| 20 | 0x702dc7 | 0x702dde | 1 | 1 |
| 21 | 0x702de4 | 0x702e6b | 2 | 2 |
| 22 | 0x70279b | 0x7027b5 | 1 | 2 |
| 23 | 0x7027bb | 0x7027cf | 1 | 1 |
| 24 | 0x7027d3 | 0x702846 | 2 | 2 |
| 25 | 0x702859 | 0x70286c | 1 | 1 |
| 26 | 0x702848 | 0x702857 | 1 | 1 |
| 27 | 0x70286f | 0x7028eb | 2 | 2 |
| 28 | 0x7028fb | 0x70290e | 1 | 1 |
| 29 | 0x7028ed | 0x7028f9 | 1 | 1 |
| 30 | 0x702911 | 0x70298d | 2 | 2 |
| 31 | 0x70299d | 0x7029b0 | 1 | 1 |
| 32 | 0x70298f | 0x70299b | 1 | 1 |
| 33 | 0x7029b3 | 0x702a2f | 2 | 2 |
| 34 | 0x702a31 | 0x702a35 | 1 | 1 |
| 35 | 0x702a38 | 0x702a69 | 2 | 2 |
| 36 | 0x702a7b | 0x702a7d | 2 | 2 |
| 37 | 0x702a83 | 0x702a99 | 1 | 1 |
| 38 | 0x702aa0 | 0x702b13 | 2 | 2 |
| 39 | 0x702b1a | 0x702b1e | 1 | 1 |
| 40 | 0x702b15 | 0x702b18 | 1 | 1 |
| 41 | 0x702b21 | 0x702b3f | 2 | 2 |
| 42 | 0x702e79 | 0x702e7e | 5 | 2 |
| 43 | 0x702e80 | 0x702e8d | 1 | 1 |
| 44 | 0x702e90 | 0x702ef3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `fVar1` | local | 5 |
| `fVar2` | local | 5 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `iStack_10` | local | 12 |
| `iStack_14` | local | 10 |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 7 |
| `iVar10` | local | 14 |
| `iVar11` | local | 7 |
| `iVar12` | local | 2 |
| `iVar13` | local | 1 |
| `iVar14` | local | 1 |
| `iVar15` | local | 14 |
| `iVar5` | local | 6 |
| `iVar7` | local | 35 |
| `iVar8` | local | 5 |
| `iVar9` | local | 10 |
| `param_1` | param | 2 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | uint |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00702080["FUN_00702080"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00702080
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00702080 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00702080 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_00702080 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020bc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020d9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020e5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7020fe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7021ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7021ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70267a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702687` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x702740` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702760` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70276e` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x702e88` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702e9e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702eab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702eb8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702ec3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702ecf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702edc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702ee8` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704d5d` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704fb3` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
