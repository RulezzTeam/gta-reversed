# Function: `FUN_005e1660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1660` |
| **Signature** | `undefined FUN_005e1660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1660\n0x5e1673"]
    BB1["Block 1\n0x5e1675\n0x5e1675"]
    BB2["Block 2\n0x5e1678\n0x5e1680"]
    BB3["Block 3\n0x5e1682\n0x5e1682"]
    BB4["Block 4\n0x5e1685\n0x5e1692"]
    BB5["Block 5\n0x5e1694\n0x5e1694"]
    BB6["Block 6\n0x5e1697\n0x5e169c"]
    BB7["Block 7\n0x5e169e\n0x5e169e"]
    BB8["Block 8\n0x5e16a1\n0x5e16b1"]
    BB9["Block 9\n0x5e16b3\n0x5e16ce"]
    BB10["Block 10\n0x5e1790\n0x5e1799"]
    BB11["Block 11\n0x5e16d4\n0x5e16f3"]
    BB12["Block 12\n0x5e1790\n0x5e1799"]
    BB13["Block 13\n0x5e16f9\n0x5e16fe"]
    BB14["Block 14\n0x5e1700\n0x5e1700"]
    BB15["Block 15\n0x5e1703\n0x5e172a"]
    BB16["Block 16\n0x5e172c\n0x5e172c"]
    BB17["Block 17\n0x5e172f\n0x5e174c"]
    BB18["Block 18\n0x5e174e\n0x5e1758"]
    BB19["Block 19\n0x5e175c\n0x5e175e"]
    BB20["Block 20\n0x5e179c\n0x5e17ca"]
    BB21["Block 21\n0x5e1760\n0x5e178e"]
    BB22["Block 22\n0x5e17ca\n0x5e17ca"]
    BB23["Block 23\n0x5e17cc\n0x5e17d5"]
    BB24["Block 24\n0x5e1790\n0x5e1799"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB24
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1660 | 0x5e1673 | 0 | 2 |
| 1 | 0x5e1675 | 0x5e1675 | 1 | 1 |
| 2 | 0x5e1678 | 0x5e1680 | 2 | 2 |
| 3 | 0x5e1682 | 0x5e1682 | 1 | 1 |
| 4 | 0x5e1685 | 0x5e1692 | 2 | 2 |
| 5 | 0x5e1694 | 0x5e1694 | 1 | 1 |
| 6 | 0x5e1697 | 0x5e169c | 2 | 2 |
| 7 | 0x5e169e | 0x5e169e | 1 | 1 |
| 8 | 0x5e16a1 | 0x5e16b1 | 2 | 2 |
| 9 | 0x5e16b3 | 0x5e16ce | 1 | 2 |
| 10 | 0x5e1790 | 0x5e1799 | 1 | 0 |
| 11 | 0x5e16d4 | 0x5e16f3 | 1 | 2 |
| 12 | 0x5e1790 | 0x5e1799 | 1 | 0 |
| 13 | 0x5e16f9 | 0x5e16fe | 2 | 2 |
| 14 | 0x5e1700 | 0x5e1700 | 1 | 1 |
| 15 | 0x5e1703 | 0x5e172a | 2 | 2 |
| 16 | 0x5e172c | 0x5e172c | 1 | 1 |
| 17 | 0x5e172f | 0x5e174c | 2 | 2 |
| 18 | 0x5e174e | 0x5e1758 | 1 | 1 |
| 19 | 0x5e175c | 0x5e175e | 2 | 2 |
| 20 | 0x5e179c | 0x5e17ca | 1 | 1 |
| 21 | 0x5e1760 | 0x5e178e | 1 | 1 |
| 22 | 0x5e17ca | 0x5e17ca | 2 | 2 |
| 23 | 0x5e17cc | 0x5e17d5 | 1 | 0 |
| 24 | 0x5e1790 | 0x5e1799 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 3 |
| `fStack_30` | local | 3 |
| `fStack_3c` | local | 5 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pfVar6` | local | 3 |
| `pfVar9` | local | 3 |
| `puVar8` | local | 6 |
| `uStack_34` | local | 3 |
| `uStack_38` | local | 3 |
| `uStack_40` | local | 3 |
| `uStack_44` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e1660["FUN_005e1660"]
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_005e1660 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_005e1660 -->|"call"| FUN_0056ba00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5e1784` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5e17c0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47b2a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4831d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
