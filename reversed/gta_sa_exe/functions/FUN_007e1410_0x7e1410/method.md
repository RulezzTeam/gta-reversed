# Function: `FUN_007e1410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1410` |
| **Signature** | `undefined FUN_007e1410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1410\n0x7e141a"]
    BB1["Block 1\n0x7e1420\n0x7e1425"]
    BB2["Block 2\n0x7e142b\n0x7e142e"]
    BB3["Block 3\n0x7e1434\n0x7e144e"]
    BB4["Block 4\n0x7e1452\n0x7e1460"]
    BB5["Block 5\n0x7e17d6\n0x7e17df"]
    BB6["Block 6\n0x7e17f3\n0x7e17fc"]
    BB7["Block 7\n0x7e1550\n0x7e1563"]
    BB8["Block 8\n0x7e157d\n0x7e157f"]
    BB9["Block 9\n0x7e1581\n0x7e1581"]
    BB10["Block 10\n0x7e1583\n0x7e1586"]
    BB11["Block 11\n0x7e16cd\n0x7e16d3"]
    BB12["Block 12\n0x7e158c\n0x7e15aa"]
    BB13["Block 13\n0x7e15b7\n0x7e15b7"]
    BB14["Block 14\n0x7e15bd\n0x7e15c2"]
    BB15["Block 15\n0x7e16cd\n0x7e16d3"]
    BB16["Block 16\n0x7e15c8\n0x7e15ec"]
    BB17["Block 17\n0x7e15f2\n0x7e15f7"]
    BB18["Block 18\n0x7e16cd\n0x7e16d3"]
    BB19["Block 19\n0x7e15fd\n0x7e1626"]
    BB20["Block 20\n0x7e162c\n0x7e1631"]
    BB21["Block 21\n0x7e16cd\n0x7e16d3"]
    BB22["Block 22\n0x7e1637\n0x7e1660"]
    BB23["Block 23\n0x7e1666\n0x7e166b"]
    BB24["Block 24\n0x7e16cd\n0x7e16d3"]
    BB25["Block 25\n0x7e166d\n0x7e169b"]
    BB26["Block 26\n0x7e17e0\n0x7e17e3"]
    BB27["Block 27\n0x7e17e9\n0x7e17f2"]
    BB28["Block 28\n0x7e16a1\n0x7e16b4"]
    BB29["Block 29\n0x7e15ac\n0x7e15b2"]
    BB30["Block 30\n0x7e1565\n0x7e1578"]
    BB31["Block 31\n0x7e17bc\n0x7e17df"]
    BB32["Block 32\n0x7e1467\n0x7e146c"]
    BB33["Block 33\n0x7e16cd\n0x7e16d3"]
    BB34["Block 34\n0x7e1472\n0x7e1499"]
    BB35["Block 35\n0x7e149b\n0x7e14ae"]
    BB36["Block 36\n0x7e14b0\n0x7e14be"]
    BB37["Block 37\n0x7e14c0\n0x7e14d3"]
    BB38["Block 38\n0x7e14d8\n0x7e14d8"]
    BB39["Block 39\n0x7e14de\n0x7e14e3"]
    BB40["Block 40\n0x7e16cd\n0x7e16d3"]
    BB41["Block 41\n0x7e14e9\n0x7e151a"]
    BB42["Block 42\n0x7e151c\n0x7e1533"]
    BB43["Block 43\n0x7e1538\n0x7e153b"]
    BB44["Block 44\n0x7e16b9\n0x7e16c0"]
    BB45["Block 45\n0x7e16c6\n0x7e16cb"]
    BB46["Block 46\n0x7e16cd\n0x7e16d3"]
    BB47["Block 47\n0x7e16d4\n0x7e16f8"]
    BB48["Block 48\n0x7e16fe\n0x7e1703"]
    BB49["Block 49\n0x7e1705\n0x7e170b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"switch case"| BB32
    BB4 -->|"switch case"| BB39
    BB4 -->|"switch case"| BB45
    BB4 -->|"switch case"| BB48
    BB4 -->|"switch case"| BB31
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB20
    BB4 -->|"switch case"| BB23
    BB4 -->|"switch case"| BB27
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB30
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB46
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB46
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB46
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB46
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB46
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB4
    BB29 -->|"fallthrough"| BB4
    BB30 -->|"fallthrough"| BB4
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB46
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB4
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB4
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB46
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB4
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1410 | 0x7e141a | 0 | 2 |
| 1 | 0x7e1420 | 0x7e1425 | 1 | 2 |
| 2 | 0x7e142b | 0x7e142e | 1 | 2 |
| 3 | 0x7e1434 | 0x7e144e | 1 | 1 |
| 4 | 0x7e1452 | 0x7e1460 | 8 | 15 |
| 5 | 0x7e17d6 | 0x7e17df | 4 | 0 |
| 6 | 0x7e17f3 | 0x7e17fc | 1 | 0 |
| 7 | 0x7e1550 | 0x7e1563 | 1 | 2 |
| 8 | 0x7e157d | 0x7e157f | 1 | 2 |
| 9 | 0x7e1581 | 0x7e1581 | 1 | 1 |
| 10 | 0x7e1583 | 0x7e1586 | 2 | 2 |
| 11 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 12 | 0x7e158c | 0x7e15aa | 1 | 2 |
| 13 | 0x7e15b7 | 0x7e15b7 | 1 | 1 |
| 14 | 0x7e15bd | 0x7e15c2 | 2 | 2 |
| 15 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 16 | 0x7e15c8 | 0x7e15ec | 1 | 1 |
| 17 | 0x7e15f2 | 0x7e15f7 | 2 | 2 |
| 18 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 19 | 0x7e15fd | 0x7e1626 | 1 | 1 |
| 20 | 0x7e162c | 0x7e1631 | 2 | 2 |
| 21 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 22 | 0x7e1637 | 0x7e1660 | 1 | 1 |
| 23 | 0x7e1666 | 0x7e166b | 2 | 2 |
| 24 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 25 | 0x7e166d | 0x7e169b | 1 | 2 |
| 26 | 0x7e17e0 | 0x7e17e3 | 1 | 1 |
| 27 | 0x7e17e9 | 0x7e17f2 | 2 | 0 |
| 28 | 0x7e16a1 | 0x7e16b4 | 1 | 1 |
| 29 | 0x7e15ac | 0x7e15b2 | 1 | 1 |
| 30 | 0x7e1565 | 0x7e1578 | 1 | 1 |
| 31 | 0x7e17bc | 0x7e17df | 1 | 0 |
| 32 | 0x7e1467 | 0x7e146c | 1 | 2 |
| 33 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 34 | 0x7e1472 | 0x7e1499 | 1 | 2 |
| 35 | 0x7e149b | 0x7e14ae | 1 | 1 |
| 36 | 0x7e14b0 | 0x7e14be | 1 | 2 |
| 37 | 0x7e14c0 | 0x7e14d3 | 1 | 1 |
| 38 | 0x7e14d8 | 0x7e14d8 | 1 | 1 |
| 39 | 0x7e14de | 0x7e14e3 | 2 | 2 |
| 40 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 41 | 0x7e14e9 | 0x7e151a | 1 | 2 |
| 42 | 0x7e151c | 0x7e1533 | 1 | 1 |
| 43 | 0x7e1538 | 0x7e153b | 1 | 2 |
| 44 | 0x7e16b9 | 0x7e16c0 | 1 | 1 |
| 45 | 0x7e16c6 | 0x7e16cb | 2 | 2 |
| 46 | 0x7e16cd | 0x7e16d3 | 1 | 0 |
| 47 | 0x7e16d4 | 0x7e16f8 | 1 | 1 |
| 48 | 0x7e16fe | 0x7e1703 | 2 | 2 |
| 49 | 0x7e1705 | 0x7e170b | 1 | 0 |
| 50 | 0x7e170c | 0x7e1735 | 1 | 1 |
| 51 | 0x7e173b | 0x7e1740 | 2 | 2 |
| 52 | 0x7e1742 | 0x7e1748 | 1 | 0 |
| 53 | 0x7e1749 | 0x7e1772 | 1 | 1 |
| 54 | 0x7e1774 | 0x7e1779 | 2 | 2 |
| 55 | 0x7e1782 | 0x7e17bb | 1 | 0 |
| 56 | 0x7e177b | 0x7e1781 | 1 | 0 |
| 57 | 0x7e1541 | 0x7e154b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 5 |
| `uVar3` | local | 1 |
| `uVar4` | local | 40 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7e9570, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7e9430, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e1410["FUN_007e1410"]
    FUN_007e71a0_caller["FUN_007e71a0"]
    FUN_007e71a0_caller --> FUN_007e1410
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e1410
    FUN_007e1c90_caller["FUN_007e1c90"]
    FUN_007e1c90_caller --> FUN_007e1410
    FUN_007e9570_callee["FUN_007e9570"]
    FUN_007e1410 -->|"call"| FUN_007e9570_callee
    FUN_007e9430_callee["FUN_007e9430"]
    FUN_007e1410 -->|"call"| FUN_007e9430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007d3e90` | `—` | `0x7d3e90` |
| `FUN_007e1c90` | `—` | `0x7e1c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e9570` | `—` | `0x7e9570` | `0x7e1556` | No | No |  |
| `FUN_007e9430` | `—` | `0x7e9430` | `0x7e159a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d40f6` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1cea` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7466` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
