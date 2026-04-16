# Function: `FUN_004f1290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1290` |
| **Signature** | `undefined FUN_004f1290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1290\n0x4f12bb"]
    BB1["Block 1\n0x4f12bd\n0x4f12c6"]
    BB2["Block 2\n0x4f12c9\n0x4f12ce"]
    BB3["Block 3\n0x4f12d0\n0x4f12d5"]
    BB4["Block 4\n0x4f12db\n0x4f1317"]
    BB5["Block 5\n0x4f151f\n0x4f152f"]
    BB6["Block 6\n0x4f1318\n0x4f1355"]
    BB7["Block 7\n0x4f13e7\n0x4f13ec"]
    BB8["Block 8\n0x4f135b\n0x4f135d"]
    BB9["Block 9\n0x4f136c\n0x4f1384"]
    BB10["Block 10\n0x4f1386\n0x4f1393"]
    BB11["Block 11\n0x4f1398\n0x4f1398"]
    BB12["Block 12\n0x4f135f\n0x4f136a"]
    BB13["Block 13\n0x4f13a0\n0x4f13a4"]
    BB14["Block 14\n0x4f13a6\n0x4f13af"]
    BB15["Block 15\n0x4f13b1\n0x4f13bb"]
    BB16["Block 16\n0x4f13bd\n0x4f13cb"]
    BB17["Block 17\n0x4f13f1\n0x4f13f7"]
    BB18["Block 18\n0x4f1406\n0x4f1420"]
    BB19["Block 19\n0x4f143b\n0x4f143b"]
    BB20["Block 20\n0x4f1422\n0x4f1439"]
    BB21["Block 21\n0x4f143d\n0x4f143d"]
    BB22["Block 22\n0x4f13f9\n0x4f1404"]
    BB23["Block 23\n0x4f1445\n0x4f1449"]
    BB24["Block 24\n0x4f144b\n0x4f1455"]
    BB25["Block 25\n0x4f1457\n0x4f1471"]
    BB26["Block 26\n0x4f1476\n0x4f1476"]
    BB27["Block 27\n0x4f1478\n0x4f1495"]
    BB28["Block 28\n0x4f1497\n0x4f149b"]
    BB29["Block 29\n0x4f149e\n0x4f14aa"]
    BB30["Block 30\n0x4f14c2\n0x4f14c2"]
    BB31["Block 31\n0x4f14ac\n0x4f14c0"]
    BB32["Block 32\n0x4f13cd\n0x4f13cf"]
    BB33["Block 33\n0x4f13d1\n0x4f13d5"]
    BB34["Block 34\n0x4f13da\n0x4f13e2"]
    BB35["Block 35\n0x4f14c6\n0x4f14cb"]
    BB36["Block 36\n0x4f14fb\n0x4f14fe"]
    BB37["Block 37\n0x4f150c\n0x4f150f"]
    BB38["Block 38\n0x4f1500\n0x4f150a"]
    BB39["Block 39\n0x4f14cd\n0x4f14f9"]
    BB40["Block 40\n0x4f1512\n0x4f152f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1290 | 0x4f12bb | 0 | 2 |
| 1 | 0x4f12bd | 0x4f12c6 | 1 | 1 |
| 2 | 0x4f12c9 | 0x4f12ce | 2 | 2 |
| 3 | 0x4f12d0 | 0x4f12d5 | 1 | 2 |
| 4 | 0x4f12db | 0x4f1317 | 1 | 0 |
| 5 | 0x4f151f | 0x4f152f | 1 | 0 |
| 6 | 0x4f1318 | 0x4f1355 | 1 | 2 |
| 7 | 0x4f13e7 | 0x4f13ec | 1 | 1 |
| 8 | 0x4f135b | 0x4f135d | 1 | 2 |
| 9 | 0x4f136c | 0x4f1384 | 1 | 2 |
| 10 | 0x4f1386 | 0x4f1393 | 1 | 1 |
| 11 | 0x4f1398 | 0x4f1398 | 2 | 1 |
| 12 | 0x4f135f | 0x4f136a | 1 | 1 |
| 13 | 0x4f13a0 | 0x4f13a4 | 2 | 2 |
| 14 | 0x4f13a6 | 0x4f13af | 1 | 2 |
| 15 | 0x4f13b1 | 0x4f13bb | 1 | 1 |
| 16 | 0x4f13bd | 0x4f13cb | 3 | 2 |
| 17 | 0x4f13f1 | 0x4f13f7 | 2 | 2 |
| 18 | 0x4f1406 | 0x4f1420 | 1 | 2 |
| 19 | 0x4f143b | 0x4f143b | 1 | 1 |
| 20 | 0x4f1422 | 0x4f1439 | 1 | 1 |
| 21 | 0x4f143d | 0x4f143d | 2 | 1 |
| 22 | 0x4f13f9 | 0x4f1404 | 1 | 1 |
| 23 | 0x4f1445 | 0x4f1449 | 2 | 2 |
| 24 | 0x4f144b | 0x4f1455 | 1 | 2 |
| 25 | 0x4f1457 | 0x4f1471 | 1 | 2 |
| 26 | 0x4f1476 | 0x4f1476 | 1 | 1 |
| 27 | 0x4f1478 | 0x4f1495 | 2 | 1 |
| 28 | 0x4f1497 | 0x4f149b | 1 | 1 |
| 29 | 0x4f149e | 0x4f14aa | 2 | 2 |
| 30 | 0x4f14c2 | 0x4f14c2 | 1 | 1 |
| 31 | 0x4f14ac | 0x4f14c0 | 1 | 1 |
| 32 | 0x4f13cd | 0x4f13cf | 1 | 2 |
| 33 | 0x4f13d1 | 0x4f13d5 | 1 | 1 |
| 34 | 0x4f13da | 0x4f13e2 | 2 | 1 |
| 35 | 0x4f14c6 | 0x4f14cb | 4 | 2 |
| 36 | 0x4f14fb | 0x4f14fe | 1 | 2 |
| 37 | 0x4f150c | 0x4f150f | 1 | 1 |
| 38 | 0x4f1500 | 0x4f150a | 1 | 1 |
| 39 | 0x4f14cd | 0x4f14f9 | 1 | 1 |
| 40 | 0x4f1512 | 0x4f152f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `cVar6` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar8` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar12` | local | 11 |
| `piVar9` | local | 5 |
| `puStack_8` | local | 46 |
| `pvStack_c` | local | 46 |
| `pvVar10` | local | 2 |
| `uStack_4` | local | 48 |
| `uVar1` | local | 1 |
| `uVar11` | local | 1 |
| `uVar13` | local | 4 |
| `uVar4` | local | 1 |
| `uVar7` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f18a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4f1a60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f1a40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8580ec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f35f0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4e0d20, 8) |
| call_arg | callee: (ram, 0x5026b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4f1a60, 8) |
| call_arg | callee: (ram, 0x4f1de0, 8) |
| call_arg | callee: (ram, 0x4f1ff0, 8) |
| call_arg | callee: (ram, 0x4f1de0, 8) |
| call_arg | callee: (ram, 0x4f35f0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4e0d20, 8) |
| call_arg | callee: (ram, 0x5026b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1290["FUN_004f1290"]
    FUN_004f18a0_callee["FUN_004f18a0"]
    FUN_004f1290 -->|"call"| FUN_004f18a0_callee
    None_callee[""]
    FUN_004f1290 --->|"indirect"| None_callee
    FUN_004f1a60_callee["FUN_004f1a60"]
    FUN_004f1290 -->|"call"| FUN_004f1a60_callee
    None_callee[""]
    FUN_004f1290 --->|"indirect"| None_callee
    thunk_FUN_0040208f_callee["thunk_FUN_0040208f"]
    FUN_004f1290 -->|"call"| thunk_FUN_0040208f_callee
    None_callee[""]
    FUN_004f1290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1290 -->|"call"| None_callee
    FUN_004f35f0_callee["FUN_004f35f0"]
    FUN_004f1290 -->|"call"| FUN_004f35f0_callee
    operator_new_callee["operator_new"]
    FUN_004f1290 -->|"call"| operator_new_callee
    FUN_004e0d20_callee["FUN_004e0d20"]
    FUN_004f1290 -->|"call"| FUN_004e0d20_callee
    FUN_005026b0_callee["FUN_005026b0"]
    FUN_004f1290 -->|"call"| FUN_005026b0_callee
    None_callee[""]
    FUN_004f1290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1290 --->|"indirect"| None_callee
    FUN_004f1a60_callee["FUN_004f1a60"]
    FUN_004f1290 -->|"call"| FUN_004f1a60_callee
    FUN_004f1de0_callee["FUN_004f1de0"]
    FUN_004f1290 -->|"call"| FUN_004f1de0_callee
    FUN_004f1ff0_callee["FUN_004f1ff0"]
    FUN_004f1290 -->|"call"| FUN_004f1ff0_callee
    FUN_004f1de0_callee["FUN_004f1de0"]
    FUN_004f1290 -->|"call"| FUN_004f1de0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f18a0` | `—` | `0x4f18a0` | `0x4f12b1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f12c6` | Yes | No |  |
| `FUN_004f1a60` | `—` | `0x4f1a60` | `0x4f12de` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f12eb` | Yes | No |  |
| `thunk_FUN_0040208f` | `—` | `0x4f1a40` | `0x4f12f4` | No | Yes | FUN_0040208f |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1301` | Yes | No |  |
| `0x8580ec` | `—` | `0x8580ec` | `0x4f1322` | No | No |  |
| `FUN_004f35f0` | `—` | `0x4f35f0` | `0x4f1365` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f136e` | No | No |  |
| `FUN_004e0d20` | `—` | `0x4e0d20` | `0x4f138b` | No | No |  |
| `FUN_005026b0` | `—` | `0x5026b0` | `0x4f1393` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f13ab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f13b8` | Yes | No |  |
| `FUN_004f1a60` | `—` | `0x4f1a60` | `0x4f13c0` | No | No |  |
| `FUN_004f1de0` | `—` | `0x4f1de0` | `0x4f13d5` | No | No |  |
| `FUN_004f1ff0` | `—` | `0x4f1ff0` | `0x4f13dd` | No | No |  |
| `FUN_004f1de0` | `—` | `0x4f1de0` | `0x4f13ec` | No | No |  |
| `FUN_004f35f0` | `—` | `0x4f35f0` | `0x4f13ff` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f1408` | No | No |  |
| `FUN_004e0d20` | `—` | `0x4e0d20` | `0x4f142c` | No | No |  |
| `FUN_005026b0` | `—` | `0x5026b0` | `0x4f1434` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f144f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1459` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1469` | Yes | No |  |
| `FUN_004f1de0` | `—` | `0x4f1de0` | `0x4f1478` | No | No |  |
| `FUN_004f23d0` | `—` | `0x4f23d0` | `0x4f1488` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f149b` | Yes | No |  |
| `FUN_004f1de0` | `—` | `0x4f1de0` | `0x4f14a3` | No | No |  |
| `FUN_004f23d0` | `—` | `0x4f23d0` | `0x4f14b7` | No | No |  |
| `FUN_004f1a60` | `—` | `0x4f1a60` | `0x4f14d0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f14dd` | Yes | No |  |
| `thunk_FUN_0040208f` | `—` | `0x4f1a40` | `0x4f14e6` | No | Yes | FUN_0040208f |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f14f3` | Yes | No |  |
| `0x8580e8` | `—` | `0x8580e8` | `0x4f1517` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1614` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004f1290 | — | READ | Yes | Yes |
