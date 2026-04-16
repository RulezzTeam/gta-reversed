# Function: `FUN_006c6520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c6520` |
| **Signature** | `undefined FUN_006c6520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6520\n0x6c6545"]
    BB1["Block 1\n0x6c656f\n0x6c6585"]
    BB2["Block 2\n0x6c6587\n0x6c6595"]
    BB3["Block 3\n0x6c6547\n0x6c655d"]
    BB4["Block 4\n0x6c655f\n0x6c656d"]
    BB5["Block 5\n0x6c6597\n0x6c6597"]
    BB6["Block 6\n0x6c6599\n0x6c65ad"]
    BB7["Block 7\n0x6c65b4\n0x6c65b4"]
    BB8["Block 8\n0x6c65af\n0x6c65b2"]
    BB9["Block 9\n0x6c65b7\n0x6c661a"]
    BB10["Block 10\n0x6c661c\n0x6c662b"]
    BB11["Block 11\n0x6c662d\n0x6c663c"]
    BB12["Block 12\n0x6c663e\n0x6c664d"]
    BB13["Block 13\n0x6c664f\n0x6c6662"]
    BB14["Block 14\n0x6c6669\n0x6c6669"]
    BB15["Block 15\n0x6c6664\n0x6c6667"]
    BB16["Block 16\n0x6c666c\n0x6c66a4"]
    BB17["Block 17\n0x6c66a8\n0x6c66e6"]
    BB18["Block 18\n0x6c66e8\n0x6c66ed"]
    BB19["Block 19\n0x6c66f4\n0x6c66f4"]
    BB20["Block 20\n0x6c66ef\n0x6c66f2"]
    BB21["Block 21\n0x6c66f7\n0x6c6718"]
    BB22["Block 22\n0x6c671a\n0x6c671c"]
    BB23["Block 23\n0x6c6730\n0x6c674b"]
    BB24["Block 24\n0x6c6759\n0x6c6759"]
    BB25["Block 25\n0x6c674d\n0x6c6757"]
    BB26["Block 26\n0x6c675d\n0x6c6789"]
    BB27["Block 27\n0x6c6790\n0x6c679e"]
    BB28["Block 28\n0x6c67a0\n0x6c67a4"]
    BB29["Block 29\n0x6c67a6\n0x6c67ac"]
    BB30["Block 30\n0x6c67ce\n0x6c67d5"]
    BB31["Block 31\n0x6c67ae\n0x6c67cc"]
    BB32["Block 32\n0x6c67dc\n0x6c67fd"]
    BB33["Block 33\n0x6c67ff\n0x6c6809"]
    BB34["Block 34\n0x6c6813\n0x6c6882"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c6520 | 0x6c6545 | 0 | 2 |
| 1 | 0x6c656f | 0x6c6585 | 1 | 2 |
| 2 | 0x6c6587 | 0x6c6595 | 1 | 1 |
| 3 | 0x6c6547 | 0x6c655d | 1 | 2 |
| 4 | 0x6c655f | 0x6c656d | 1 | 1 |
| 5 | 0x6c6597 | 0x6c6597 | 2 | 1 |
| 6 | 0x6c6599 | 0x6c65ad | 3 | 2 |
| 7 | 0x6c65b4 | 0x6c65b4 | 1 | 1 |
| 8 | 0x6c65af | 0x6c65b2 | 1 | 1 |
| 9 | 0x6c65b7 | 0x6c661a | 2 | 2 |
| 10 | 0x6c661c | 0x6c662b | 1 | 2 |
| 11 | 0x6c662d | 0x6c663c | 1 | 2 |
| 12 | 0x6c663e | 0x6c664d | 1 | 2 |
| 13 | 0x6c664f | 0x6c6662 | 4 | 2 |
| 14 | 0x6c6669 | 0x6c6669 | 1 | 1 |
| 15 | 0x6c6664 | 0x6c6667 | 1 | 1 |
| 16 | 0x6c666c | 0x6c66a4 | 2 | 1 |
| 17 | 0x6c66a8 | 0x6c66e6 | 2 | 2 |
| 18 | 0x6c66e8 | 0x6c66ed | 1 | 2 |
| 19 | 0x6c66f4 | 0x6c66f4 | 1 | 1 |
| 20 | 0x6c66ef | 0x6c66f2 | 1 | 1 |
| 21 | 0x6c66f7 | 0x6c6718 | 2 | 2 |
| 22 | 0x6c671a | 0x6c671c | 1 | 1 |
| 23 | 0x6c6730 | 0x6c674b | 3 | 2 |
| 24 | 0x6c6759 | 0x6c6759 | 1 | 1 |
| 25 | 0x6c674d | 0x6c6757 | 1 | 1 |
| 26 | 0x6c675d | 0x6c6789 | 2 | 1 |
| 27 | 0x6c6790 | 0x6c679e | 2 | 2 |
| 28 | 0x6c67a0 | 0x6c67a4 | 1 | 2 |
| 29 | 0x6c67a6 | 0x6c67ac | 2 | 2 |
| 30 | 0x6c67ce | 0x6c67d5 | 1 | 1 |
| 31 | 0x6c67ae | 0x6c67cc | 1 | 1 |
| 32 | 0x6c67dc | 0x6c67fd | 2 | 2 |
| 33 | 0x6c67ff | 0x6c6809 | 1 | 1 |
| 34 | 0x6c6813 | 0x6c6882 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 3 |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `fStack_1c` | local | 3 |
| `fVar1` | local | 5 |
| `fVar10` | local | 7 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 6 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `pfVar7` | local | 10 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 14 |
| `uStack_4` | local | 15 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x569660, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c6520["FUN_006c6520"]
    FUN_006c79a0_caller["FUN_006c79a0"]
    FUN_006c79a0_caller --> FUN_006c6520
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006c6520 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_006c6520 -->|"call"| FUN_006c4190_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006c6520 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_006c6520 -->|"call"| FUN_006c4190_callee
    _rand_callee["_rand"]
    FUN_006c6520 -->|"call"| _rand_callee
    None_callee[""]
    FUN_006c6520 -->|"call"| None_callee
    None_callee[""]
    FUN_006c6520 -->|"call"| None_callee
    None_callee[""]
    FUN_006c6520 -->|"call"| None_callee
    None_callee[""]
    FUN_006c6520 -->|"call"| None_callee
    FUN_00569660_callee["FUN_00569660"]
    FUN_006c6520 -->|"call"| FUN_00569660_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_006c6520 -->|"call"| FUN_0059af40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006c6520 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_006c6520 -->|"call"| None_callee
    None_callee[""]
    FUN_006c6520 -->|"call"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006c6520 -->|"call"| FUN_00563220_callee
    FUN_006d1a50_callee["FUN_006d1a50"]
    FUN_006c6520 -->|"call"| FUN_006d1a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c79a0` | `—` | `0x6c79a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6c6547` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x6c6568` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6c656f` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x6c6590` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c65cb` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c65e7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c65fb` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c6672` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c6698` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x6c6732` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6c6767` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6c67b7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c683c` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c684e` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6c685d` | No | No |  |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x6c686b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7aca` | FUN_006c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006c6520 | — | READ | Yes | Yes |
