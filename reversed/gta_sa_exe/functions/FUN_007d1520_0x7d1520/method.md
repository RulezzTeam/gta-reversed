# Function: `FUN_007d1520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1520` |
| **Signature** | `undefined FUN_007d1520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1520\n0x7d1538"]
    BB1["Block 1\n0x7d165c\n0x7d165f"]
    BB2["Block 2\n0x7d1665\n0x7d166d"]
    BB3["Block 3\n0x7d166f\n0x7d1675"]
    BB4["Block 4\n0x7d16a1\n0x7d16a1"]
    BB5["Block 5\n0x7d16a5\n0x7d16ae"]
    BB6["Block 6\n0x7d1677\n0x7d1679"]
    BB7["Block 7\n0x7d167d\n0x7d1686"]
    BB8["Block 8\n0x7d1688\n0x7d169e"]
    BB9["Block 9\n0x7d16b0\n0x7d16c6"]
    BB10["Block 10\n0x7d16c7\n0x7d16cd"]
    BB11["Block 11\n0x7d16f3\n0x7d16f3"]
    BB12["Block 12\n0x7d16f7\n0x7d1709"]
    BB13["Block 13\n0x7d16cf\n0x7d16d8"]
    BB14["Block 14\n0x7d16da\n0x7d16da"]
    BB15["Block 15\n0x7d16dd\n0x7d16ed"]
    BB16["Block 16\n0x7d170b\n0x7d171f"]
    BB17["Block 17\n0x7d1722\n0x7d1725"]
    BB18["Block 18\n0x7d153e\n0x7d1548"]
    BB19["Block 19\n0x7d154a\n0x7d154c"]
    BB20["Block 20\n0x7d1591\n0x7d1591"]
    BB21["Block 21\n0x7d1595\n0x7d15ac"]
    BB22["Block 22\n0x7d154e\n0x7d1557"]
    BB23["Block 23\n0x7d1559\n0x7d1559"]
    BB24["Block 24\n0x7d155c\n0x7d1573"]
    BB25["Block 25\n0x7d1575\n0x7d158e"]
    BB26["Block 26\n0x7d15ae\n0x7d15c7"]
    BB27["Block 27\n0x7d15c8\n0x7d15ca"]
    BB28["Block 28\n0x7d160c\n0x7d160c"]
    BB29["Block 29\n0x7d1610\n0x7d163e"]
    BB30["Block 30\n0x7d15cc\n0x7d15d5"]
    BB31["Block 31\n0x7d15d7\n0x7d15d7"]
    BB32["Block 32\n0x7d15da\n0x7d1606"]
    BB33["Block 33\n0x7d1640\n0x7d165b"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1520 | 0x7d1538 | 0 | 2 |
| 1 | 0x7d165c | 0x7d165f | 1 | 2 |
| 2 | 0x7d1665 | 0x7d166d | 1 | 2 |
| 3 | 0x7d166f | 0x7d1675 | 1 | 2 |
| 4 | 0x7d16a1 | 0x7d16a1 | 2 | 2 |
| 5 | 0x7d16a5 | 0x7d16ae | 1 | 1 |
| 6 | 0x7d1677 | 0x7d1679 | 1 | 2 |
| 7 | 0x7d167d | 0x7d1686 | 2 | 2 |
| 8 | 0x7d1688 | 0x7d169e | 1 | 0 |
| 9 | 0x7d16b0 | 0x7d16c6 | 2 | 0 |
| 10 | 0x7d16c7 | 0x7d16cd | 1 | 2 |
| 11 | 0x7d16f3 | 0x7d16f3 | 2 | 2 |
| 12 | 0x7d16f7 | 0x7d1709 | 1 | 1 |
| 13 | 0x7d16cf | 0x7d16d8 | 1 | 2 |
| 14 | 0x7d16da | 0x7d16da | 1 | 1 |
| 15 | 0x7d16dd | 0x7d16ed | 2 | 2 |
| 16 | 0x7d170b | 0x7d171f | 3 | 1 |
| 17 | 0x7d1722 | 0x7d1725 | 2 | 0 |
| 18 | 0x7d153e | 0x7d1548 | 1 | 2 |
| 19 | 0x7d154a | 0x7d154c | 1 | 2 |
| 20 | 0x7d1591 | 0x7d1591 | 2 | 2 |
| 21 | 0x7d1595 | 0x7d15ac | 1 | 1 |
| 22 | 0x7d154e | 0x7d1557 | 1 | 2 |
| 23 | 0x7d1559 | 0x7d1559 | 1 | 1 |
| 24 | 0x7d155c | 0x7d1573 | 2 | 2 |
| 25 | 0x7d1575 | 0x7d158e | 1 | 0 |
| 26 | 0x7d15ae | 0x7d15c7 | 2 | 0 |
| 27 | 0x7d15c8 | 0x7d15ca | 1 | 2 |
| 28 | 0x7d160c | 0x7d160c | 2 | 2 |
| 29 | 0x7d1610 | 0x7d163e | 1 | 1 |
| 30 | 0x7d15cc | 0x7d15d5 | 1 | 2 |
| 31 | 0x7d15d7 | 0x7d15d7 | 1 | 1 |
| 32 | 0x7d15da | 0x7d1606 | 2 | 2 |
| 33 | 0x7d1640 | 0x7d165b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 20 |
| `param_3` | param | 1 |
| `puVar3` | local | 24 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar5` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | uint * |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001f2, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100000eb, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000206, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000de, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1520["FUN_007d1520"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d1520
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007d1520
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |
| `FUN_007ded70` | `—` | `0x7ded70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dedbc` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d70a7` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
