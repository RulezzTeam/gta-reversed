# Function: `FUN_005e13c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e13c0` |
| **Signature** | `undefined FUN_005e13c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5e13c0\n0x5e13e4"]
    BB1["Block 1\n0x5e13e6\n0x5e13e6"]
    BB2["Block 2\n0x5e13e9\n0x5e13f8"]
    BB3["Block 3\n0x5e13ff\n0x5e13ff"]
    BB4["Block 4\n0x5e13fa\n0x5e13fd"]
    BB5["Block 5\n0x5e1402\n0x5e1411"]
    BB6["Block 6\n0x5e1415\n0x5e141a"]
    BB7["Block 7\n0x5e1421\n0x5e1421"]
    BB8["Block 8\n0x5e141c\n0x5e141f"]
    BB9["Block 9\n0x5e1424\n0x5e1431"]
    BB10["Block 10\n0x5e1435\n0x5e1477"]
    BB11["Block 11\n0x5e147d\n0x5e1482"]
    BB12["Block 12\n0x5e1489\n0x5e1489"]
    BB13["Block 13\n0x5e1484\n0x5e1487"]
    BB14["Block 14\n0x5e148c\n0x5e14f1"]
    BB15["Block 15\n0x5e152b\n0x5e1538"]
    BB16["Block 16\n0x5e153a\n0x5e155f"]
    BB17["Block 17\n0x5e14f3\n0x5e1500"]
    BB18["Block 18\n0x5e1502\n0x5e1529"]
    BB19["Block 19\n0x5e1564\n0x5e1573"]
    BB20["Block 20\n0x5e1579\n0x5e1590"]
    BB21["Block 21\n0x5e1596\n0x5e1598"]
    BB22["Block 22\n0x5e15ac\n0x5e15b1"]
    BB23["Block 23\n0x5e15d8\n0x5e15f6"]
    BB24["Block 24\n0x5e15b3\n0x5e15d7"]
    BB25["Block 25\n0x5e159a\n0x5e15a0"]
    BB26["Block 26\n0x5e15f7\n0x5e1622"]
    BB27["Block 27\n0x5e1645\n0x5e165f"]
    BB28["Block 28\n0x5e1624\n0x5e1644"]
    BB29["Block 29\n0x5e15a2\n0x5e15ab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB6
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e13c0 | 0x5e13e4 | 0 | 2 |
| 1 | 0x5e13e6 | 0x5e13e6 | 1 | 1 |
| 2 | 0x5e13e9 | 0x5e13f8 | 2 | 2 |
| 3 | 0x5e13ff | 0x5e13ff | 1 | 1 |
| 4 | 0x5e13fa | 0x5e13fd | 1 | 1 |
| 5 | 0x5e1402 | 0x5e1411 | 2 | 1 |
| 6 | 0x5e1415 | 0x5e141a | 2 | 2 |
| 7 | 0x5e1421 | 0x5e1421 | 1 | 1 |
| 8 | 0x5e141c | 0x5e141f | 1 | 1 |
| 9 | 0x5e1424 | 0x5e1431 | 2 | 1 |
| 10 | 0x5e1435 | 0x5e1477 | 2 | 2 |
| 11 | 0x5e147d | 0x5e1482 | 1 | 2 |
| 12 | 0x5e1489 | 0x5e1489 | 1 | 1 |
| 13 | 0x5e1484 | 0x5e1487 | 1 | 1 |
| 14 | 0x5e148c | 0x5e14f1 | 2 | 2 |
| 15 | 0x5e152b | 0x5e1538 | 1 | 2 |
| 16 | 0x5e153a | 0x5e155f | 1 | 1 |
| 17 | 0x5e14f3 | 0x5e1500 | 1 | 2 |
| 18 | 0x5e1502 | 0x5e1529 | 1 | 1 |
| 19 | 0x5e1564 | 0x5e1573 | 5 | 2 |
| 20 | 0x5e1579 | 0x5e1590 | 1 | 2 |
| 21 | 0x5e1596 | 0x5e1598 | 1 | 2 |
| 22 | 0x5e15ac | 0x5e15b1 | 1 | 2 |
| 23 | 0x5e15d8 | 0x5e15f6 | 1 | 0 |
| 24 | 0x5e15b3 | 0x5e15d7 | 1 | 0 |
| 25 | 0x5e159a | 0x5e15a0 | 1 | 2 |
| 26 | 0x5e15f7 | 0x5e1622 | 1 | 2 |
| 27 | 0x5e1645 | 0x5e165f | 1 | 0 |
| 28 | 0x5e1624 | 0x5e1644 | 1 | 0 |
| 29 | 0x5e15a2 | 0x5e15ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `bVar3` | local | 5 |
| `fStack_10` | local | 11 |
| `fStack_14` | local | 11 |
| `fStack_18` | local | 11 |
| `fStack_1c` | local | 10 |
| `fStack_20` | local | 11 |
| `fStack_24` | local | 10 |
| `fStack_4` | local | 12 |
| `fStack_8` | local | 11 |
| `fStack_c` | local | 11 |
| `fVar1` | local | 1 |
| `iStack_28` | local | 3 |
| `iStack_2c` | local | 5 |
| `iStack_30` | local | 5 |
| `iVar4` | local | 6 |
| `iVar6` | local | 7 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x616920, 8) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e13c0["FUN_005e13c0"]
    FUN_005f7ad0_caller["FUN_005f7ad0"]
    FUN_005f7ad0_caller --> FUN_005e13c0
    FUN_00616920_callee["FUN_00616920"]
    FUN_005e13c0 -->|"call"| FUN_00616920_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_005e13c0 -->|"call"| FUN_00569e20_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_005e13c0 -->|"call"| FUN_00569e20_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e13c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e13c0 -->|"call"| FUN_00821b40_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_005e13c0 -->|"call"| FUN_00535300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f7ad0` | `—` | `0x5f7ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00616920` | `—` | `0x616920` | `0x5e143a` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x5e146d` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x5e14e5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e1506` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e153e` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5e15f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f7c60` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
