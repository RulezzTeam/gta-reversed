# Function: `FUN_014c12d3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c12d3` |
| **Signature** | `undefined FUN_014c12d3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x14c12d3\n0x14c12eb"]
    BB1["Block 1\n0x14c12ed\n0x14c12f4"]
    BB2["Block 2\n0x14c12f5\n0x14c1305"]
    BB3["Block 3\n0x14c130b\n0x14c130d"]
    BB4["Block 4\n0x14c130f\n0x14c132b"]
    BB5["Block 5\n0x14c132d\n0x14c133c"]
    BB6["Block 6\n0x14c1342\n0x14c1347"]
    BB7["Block 7\n0x14c134d\n0x14c135f"]
    BB8["Block 8\n0x14c1361\n0x14c1361"]
    BB9["Block 9\n0x14c1363\n0x14c1369"]
    BB10["Block 10\n0x14c136b\n0x14c136b"]
    BB11["Block 11\n0x14c1370\n0x14c137d"]
    BB12["Block 12\n0x14c137f\n0x14c1388"]
    BB13["Block 13\n0x14c138e\n0x14c1390"]
    BB14["Block 14\n0x14c1392\n0x14c13ac"]
    BB15["Block 15\n0x14c13ae\n0x14c13b7"]
    BB16["Block 16\n0x14c13c1\n0x14c13c5"]
    BB17["Block 17\n0x14c13c7\n0x14c13cf"]
    BB18["Block 18\n0x14c13d1\n0x14c13d5"]
    BB19["Block 19\n0x14c13d7\n0x14c13d9"]
    BB20["Block 20\n0x14c13db\n0x14c13e4"]
    BB21["Block 21\n0x14c13e6\n0x14c1406"]
    BB22["Block 22\n0x14c1409\n0x14c1411"]
    BB23["Block 23\n0x14c1413\n0x14c1413"]
    BB24["Block 24\n0x14c1415\n0x14c1425"]
    BB25["Block 25\n0x14c1474\n0x14c1474"]
    BB26["Block 26\n0x14c1427\n0x14c142d"]
    BB27["Block 27\n0x14c1434\n0x14c143b"]
    BB28["Block 28\n0x14c142f\n0x14c1432"]
    BB29["Block 29\n0x14c143e\n0x14c144a"]
    BB30["Block 30\n0x14c144c\n0x14c1455"]
    BB31["Block 31\n0x14c1457\n0x14c1461"]
    BB32["Block 32\n0x14c1469\n0x14c146c"]
    BB33["Block 33\n0x14c146e\n0x14c1472"]
    BB34["Block 34\n0x14c1463\n0x14c1467"]
    BB35["Block 35\n0x14c1478\n0x14c147c"]
    BB36["Block 36\n0x14c147e\n0x14c148e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB17
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB24
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c12d3 | 0x14c12eb | 0 | 2 |
| 1 | 0x14c12ed | 0x14c12f4 | 1 | 1 |
| 2 | 0x14c12f5 | 0x14c1305 | 2 | 1 |
| 3 | 0x14c130b | 0x14c130d | 2 | 2 |
| 4 | 0x14c130f | 0x14c132b | 1 | 1 |
| 5 | 0x14c132d | 0x14c133c | 1 | 2 |
| 6 | 0x14c1342 | 0x14c1347 | 1 | 2 |
| 7 | 0x14c134d | 0x14c135f | 1 | 2 |
| 8 | 0x14c1361 | 0x14c1361 | 1 | 1 |
| 9 | 0x14c1363 | 0x14c1369 | 2 | 2 |
| 10 | 0x14c136b | 0x14c136b | 1 | 1 |
| 11 | 0x14c1370 | 0x14c137d | 2 | 2 |
| 12 | 0x14c137f | 0x14c1388 | 1 | 1 |
| 13 | 0x14c138e | 0x14c1390 | 2 | 2 |
| 14 | 0x14c1392 | 0x14c13ac | 1 | 1 |
| 15 | 0x14c13ae | 0x14c13b7 | 1 | 2 |
| 16 | 0x14c13c1 | 0x14c13c5 | 3 | 2 |
| 17 | 0x14c13c7 | 0x14c13cf | 2 | 2 |
| 18 | 0x14c13d1 | 0x14c13d5 | 1 | 2 |
| 19 | 0x14c13d7 | 0x14c13d9 | 1 | 2 |
| 20 | 0x14c13db | 0x14c13e4 | 1 | 2 |
| 21 | 0x14c13e6 | 0x14c1406 | 2 | 1 |
| 22 | 0x14c1409 | 0x14c1411 | 4 | 2 |
| 23 | 0x14c1413 | 0x14c1413 | 4 | 1 |
| 24 | 0x14c1415 | 0x14c1425 | 2 | 2 |
| 25 | 0x14c1474 | 0x14c1474 | 1 | 1 |
| 26 | 0x14c1427 | 0x14c142d | 1 | 2 |
| 27 | 0x14c1434 | 0x14c143b | 1 | 1 |
| 28 | 0x14c142f | 0x14c1432 | 1 | 1 |
| 29 | 0x14c143e | 0x14c144a | 2 | 2 |
| 30 | 0x14c144c | 0x14c1455 | 1 | 2 |
| 31 | 0x14c1457 | 0x14c1461 | 1 | 2 |
| 32 | 0x14c1469 | 0x14c146c | 1 | 2 |
| 33 | 0x14c146e | 0x14c1472 | 1 | 1 |
| 34 | 0x14c1463 | 0x14c1467 | 3 | 1 |
| 35 | 0x14c1478 | 0x14c147c | 4 | 2 |
| 36 | 0x14c147e | 0x14c148e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 8 |
| `iVar8` | local | 7 |
| `pbStack_8` | local | 21 |
| `pbVar6` | local | 3 |
| `piStack_18` | local | 5 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 7 |
| `puVar4` | local | 3 |
| `sStack_1a` | local | 5 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c2052, 8) |
| call_arg | callee: (ram, 0x14c0ff6, 8) |
| global_write | addr: (unique, 0x10000144, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10006064, 4) |
| call_arg | callee: (ram, 0x14c2052, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000158, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10006060, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000017c, 4) |
| global_write | addr: (unique, 0x1000018c, 4) |
| call_arg | callee: (ram, 0x1000605c, 4) |
| call_arg | callee: (ram, 0x10006060, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000019c, 4) |
| global_write | addr: (unique, 0x10000194, 4) |
| global_write | addr: (unique, 0x10000188, 4) |
| call_arg | callee: (ram, 0x10006058, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c12d3["FUN_014c12d3"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c12d3
    _malloc_callee["_malloc"]
    FUN_014c12d3 -->|"call"| _malloc_callee
    __amsg_exit_callee["__amsg_exit"]
    FUN_014c12d3 -->|"call"| __amsg_exit_callee
    None_callee[""]
    FUN_014c12d3 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_014c12d3 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_014c12d3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c12d3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c12d3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c12d3 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x14c2052` | `0x14c12e1` | No | No |  |
| `__amsg_exit` | `—` | `0x14c0ff6` | `0x14c12ef` | No | No |  |
| `(ram, 0x10006064, 4)` | `—` | `(ram, 0x10006064, 4)` | `0x14c1331` | Yes | No |  |
| `_malloc` | `—` | `0x14c2052` | `0x14c1375` | No | No |  |
| `(ram, 0x10006060, 4)` | `—` | `(ram, 0x10006060, 4)` | `0x14c13dc` | Yes | No |  |
| `(ram, 0x1000605c, 4)` | `—` | `(ram, 0x1000605c, 4)` | `0x14c143f` | Yes | No |  |
| `(ram, 0x10006060, 4)` | `—` | `(ram, 0x10006060, 4)` | `0x14c144d` | Yes | No |  |
| `(ram, 0x10006058, 4)` | `—` | `(ram, 0x10006058, 4)` | `0x14c1484` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0ef9` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
