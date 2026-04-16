# Function: `FUN_005442f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5442f0` |
| **Signature** | `undefined FUN_005442f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5442f0\n0x544345"]
    BB1["Block 1\n0x54434b\n0x54434d"]
    BB2["Block 2\n0x544353\n0x54435b"]
    BB3["Block 3\n0x5444ff\n0x544505"]
    BB4["Block 4\n0x544361\n0x54436f"]
    BB5["Block 5\n0x5444e4\n0x5444ea"]
    BB6["Block 6\n0x5444f0\n0x5444fa"]
    BB7["Block 7\n0x544375\n0x5443b3"]
    BB8["Block 8\n0x5443bd\n0x5443c3"]
    BB9["Block 9\n0x5443c5\n0x5443c5"]
    BB10["Block 10\n0x5443b5\n0x5443bb"]
    BB11["Block 11\n0x5443cf\n0x5443d3"]
    BB12["Block 12\n0x5443d8\n0x544406"]
    BB13["Block 13\n0x544408\n0x544416"]
    BB14["Block 14\n0x54441b\n0x5444a7"]
    BB15["Block 15\n0x5444ad\n0x5444b4"]
    BB16["Block 16\n0x5444b6\n0x5444c9"]
    BB17["Block 17\n0x54450a\n0x54454c"]
    BB18["Block 18\n0x5444cb\n0x5444e2"]
    BB19["Block 19\n0x544554\n0x544558"]
    BB20["Block 20\n0x54455a\n0x544567"]
    BB21["Block 21\n0x544569\n0x54456b"]
    BB22["Block 22\n0x54456d\n0x54459e"]
    BB23["Block 23\n0x5445a1\n0x5445aa"]
    BB24["Block 24\n0x5445ac\n0x54460a"]
    BB25["Block 25\n0x54460f\n0x54469c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5442f0 | 0x544345 | 0 | 2 |
| 1 | 0x54434b | 0x54434d | 1 | 2 |
| 2 | 0x544353 | 0x54435b | 1 | 2 |
| 3 | 0x5444ff | 0x544505 | 3 | 1 |
| 4 | 0x544361 | 0x54436f | 1 | 2 |
| 5 | 0x5444e4 | 0x5444ea | 1 | 2 |
| 6 | 0x5444f0 | 0x5444fa | 1 | 1 |
| 7 | 0x544375 | 0x5443b3 | 1 | 2 |
| 8 | 0x5443bd | 0x5443c3 | 1 | 2 |
| 9 | 0x5443c5 | 0x5443c5 | 1 | 1 |
| 10 | 0x5443b5 | 0x5443bb | 1 | 1 |
| 11 | 0x5443cf | 0x5443d3 | 3 | 1 |
| 12 | 0x5443d8 | 0x544406 | 4 | 2 |
| 13 | 0x544408 | 0x544416 | 1 | 1 |
| 14 | 0x54441b | 0x5444a7 | 2 | 2 |
| 15 | 0x5444ad | 0x5444b4 | 1 | 2 |
| 16 | 0x5444b6 | 0x5444c9 | 1 | 2 |
| 17 | 0x54450a | 0x54454c | 2 | 1 |
| 18 | 0x5444cb | 0x5444e2 | 1 | 1 |
| 19 | 0x544554 | 0x544558 | 3 | 2 |
| 20 | 0x54455a | 0x544567 | 1 | 2 |
| 21 | 0x544569 | 0x54456b | 1 | 2 |
| 22 | 0x54456d | 0x54459e | 1 | 1 |
| 23 | 0x5445a1 | 0x5445aa | 4 | 2 |
| 24 | 0x5445ac | 0x54460a | 1 | 1 |
| 25 | 0x54460f | 0x54469c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_58` | local | 21 |
| `bVar9` | local | 1 |
| `fStack_8c` | local | 1 |
| `fStack_90` | local | 1 |
| `fStack_b8` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar10` | local | 2 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pfVar6` | local | 2 |
| `puStack_8` | local | 21 |
| `pvStack_14` | local | 21 |
| `pvStack_c` | local | 23 |
| `uStack_10` | local | 21 |
| `uStack_4` | local | 21 |
| `uVar1` | local | 1 |
| `uVar11` | local | 2 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59aea0, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x59b1e0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005442f0["FUN_005442f0"]
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_005442f0
    FUN_00535300_callee["FUN_00535300"]
    FUN_005442f0 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_005442f0 -->|"call"| FUN_00535300_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_005442f0 -->|"call"| FUN_00411990_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_005442f0 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_0059aea0_callee["FUN_0059aea0"]
    FUN_005442f0 -->|"call"| FUN_0059aea0_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_005442f0 -->|"call"| FUN_0059b390_callee
    FUN_0059b1e0_callee["FUN_0059b1e0"]
    FUN_005442f0 -->|"call"| FUN_0059b1e0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005442f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005442f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005442f0 -->|"call"| FUN_0059bbc0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_005442f0 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005442f0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005442f0 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005442f0 -->|"call"| FUN_00563220_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_005442f0 -->|"call"| FUN_00542a50_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005442f0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005442f0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00546ff6` | `—` | `0x546ff6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x544363` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x544395` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x54439d` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x5443a9` | No | Yes | FUN_00401c9d |
| `FUN_0059aea0` | `—` | `0x59aea0` | `0x5443dc` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x5443ed` | No | No |  |
| `FUN_0059b1e0` | `—` | `0x59b1e0` | `0x5443fe` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x54440a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x544416` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x544423` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x544431` | No | Yes | FUN_0156ff00 |
| `FUN_00563280` | `—` | `0x563280` | `0x54447c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x544489` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x544499` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x54460a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x54466b` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x54467f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54748d` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49556f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
