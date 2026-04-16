# Function: `FUN_006930f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6930f7` |
| **Signature** | `undefined FUN_006930f7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6930f7\n0x693115"]
    BB1["Block 1\n0x69342a\n0x693439"]
    BB2["Block 2\n0x69311b\n0x69312e"]
    BB3["Block 3\n0x693134\n0x693144"]
    BB4["Block 4\n0x693146\n0x69314c"]
    BB5["Block 5\n0x69319f\n0x6931ad"]
    BB6["Block 6\n0x6932b6\n0x6932e2"]
    BB7["Block 7\n0x6931b3\n0x6931b8"]
    BB8["Block 8\n0x6931ba\n0x6931bf"]
    BB9["Block 9\n0x6931c1\n0x6931cc"]
    BB10["Block 10\n0x6931d1\n0x6932ad"]
    BB11["Block 11\n0x69314e\n0x693157"]
    BB12["Block 12\n0x69315d\n0x693165"]
    BB13["Block 13\n0x69316b\n0x69316d"]
    BB14["Block 14\n0x6932af\n0x6932b4"]
    BB15["Block 15\n0x693173\n0x693175"]
    BB16["Block 16\n0x693177\n0x693177"]
    BB17["Block 17\n0x69317e\n0x69319a"]
    BB18["Block 18\n0x6932e5\n0x6932ee"]
    BB19["Block 19\n0x6932f0\n0x6932f8"]
    BB20["Block 20\n0x6932fa\n0x693300"]
    BB21["Block 21\n0x693302\n0x693357"]
    BB22["Block 22\n0x69335c\n0x693362"]
    BB23["Block 23\n0x693368\n0x6933ac"]
    BB24["Block 24\n0x6933b3\n0x6933b3"]
    BB25["Block 25\n0x6933ae\n0x6933b1"]
    BB26["Block 26\n0x6933b6\n0x6933f4"]
    BB27["Block 27\n0x6933f6\n0x693402"]
    BB28["Block 28\n0x69340b\n0x69340e"]
    BB29["Block 29\n0x693404\n0x693409"]
    BB30["Block 30\n0x693413\n0x693415"]
    BB31["Block 31\n0x69341b\n0x693439"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB31
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6930f7 | 0x693115 | 0 | 2 |
| 1 | 0x69342a | 0x693439 | 1 | 0 |
| 2 | 0x69311b | 0x69312e | 1 | 2 |
| 3 | 0x693134 | 0x693144 | 1 | 2 |
| 4 | 0x693146 | 0x69314c | 1 | 2 |
| 5 | 0x69319f | 0x6931ad | 2 | 2 |
| 6 | 0x6932b6 | 0x6932e2 | 1 | 1 |
| 7 | 0x6931b3 | 0x6931b8 | 1 | 2 |
| 8 | 0x6931ba | 0x6931bf | 1 | 2 |
| 9 | 0x6931c1 | 0x6931cc | 2 | 1 |
| 10 | 0x6931d1 | 0x6932ad | 2 | 2 |
| 11 | 0x69314e | 0x693157 | 1 | 2 |
| 12 | 0x69315d | 0x693165 | 1 | 2 |
| 13 | 0x69316b | 0x69316d | 1 | 2 |
| 14 | 0x6932af | 0x6932b4 | 4 | 1 |
| 15 | 0x693173 | 0x693175 | 1 | 2 |
| 16 | 0x693177 | 0x693177 | 1 | 1 |
| 17 | 0x69317e | 0x69319a | 2 | 1 |
| 18 | 0x6932e5 | 0x6932ee | 4 | 2 |
| 19 | 0x6932f0 | 0x6932f8 | 1 | 2 |
| 20 | 0x6932fa | 0x693300 | 1 | 2 |
| 21 | 0x693302 | 0x693357 | 1 | 1 |
| 22 | 0x69335c | 0x693362 | 4 | 2 |
| 23 | 0x693368 | 0x6933ac | 1 | 2 |
| 24 | 0x6933b3 | 0x6933b3 | 1 | 1 |
| 25 | 0x6933ae | 0x6933b1 | 1 | 1 |
| 26 | 0x6933b6 | 0x6933f4 | 2 | 2 |
| 27 | 0x6933f6 | 0x693402 | 1 | 2 |
| 28 | 0x69340b | 0x69340e | 1 | 1 |
| 29 | 0x693404 | 0x693409 | 1 | 1 |
| 30 | 0x693413 | 0x693415 | 3 | 1 |
| 31 | 0x69341b | 0x693439 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 3 |
| `cVar10` | local | 2 |
| `fStack_34` | local | 28 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar8` | local | 2 |
| `iVar11` | local | 1 |
| `iVar12` | local | 5 |
| `in_ECX` | local | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `pfVar3` | local | 1 |
| `pfVar7` | local | 1 |
| `piVar1` | local | 1 |
| `piVar6` | local | 1 |
| `puVar13` | local | 2 |
| `puVar2` | local | 1 |
| `pvStack_4` | local | 24 |
| `uStack_38` | local | 28 |
| `uStack_3c` | local | 28 |
| `uVar14` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100003ae, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e05b0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5dea00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006930f7["FUN_006930f7"]
    FUN_004072e5_caller["FUN_004072e5"]
    FUN_004072e5_caller --> FUN_006930f7
    None_callee[""]
    FUN_006930f7 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_006930f7 -->|"call"| FUN_00542800_callee
    _rand_callee["_rand"]
    FUN_006930f7 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006930f7 -->|"call"| _rand_callee
    None_callee[""]
    FUN_006930f7 --->|"indirect"| None_callee
    FUN_005e05b0_callee["FUN_005e05b0"]
    FUN_006930f7 -->|"call"| FUN_005e05b0_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_006930f7 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006930f7 -->|"call"| FUN_004ab420_callee
    FUN_005dea00_callee["FUN_005dea00"]
    FUN_006930f7 -->|"call"| FUN_005dea00_callee
    None_callee[""]
    FUN_006930f7 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_006930f7 -->|"call"| FUN_00542860_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006930f7 -->|"call"| FUN_00535300_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_006930f7 -->|"call"| FUN_004241c0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006930f7 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_006930f7 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_006930f7 -->|"call"| FUN_00532b00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006930f7 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004072e5` | `—` | `0x4072e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6931c7` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x6931cc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6931ed` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x693230` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6932a3` | Yes | No |  |
| `FUN_005e05b0` | `—` | `0x5e05b0` | `0x69332b` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x69333f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x693346` | No | No |  |
| `FUN_005dea00` | `—` | `0x5dea00` | `0x693357` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69339d` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x6933a2` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6933cd` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6933ea` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x693404` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x69340e` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x693415` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x69341e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4072f8` | FUN_004072e5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006930f7 | — | READ | Yes | Yes |
