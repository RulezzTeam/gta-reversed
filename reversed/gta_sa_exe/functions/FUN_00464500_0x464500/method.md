# Function: `FUN_00464500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464500` |
| **Signature** | `undefined FUN_00464500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x464500\n0x464513"]
    BB1["Block 1\n0x464513\n0x464513"]
    BB2["Block 2\n0x464520\n0x46452d"]
    BB3["Block 3\n0x464613\n0x46462f"]
    BB4["Block 4\n0x464647\n0x46464e"]
    BB5["Block 5\n0x464669\n0x46467a"]
    BB6["Block 6\n0x464650\n0x464664"]
    BB7["Block 7\n0x464631\n0x464642"]
    BB8["Block 8\n0x4645b2\n0x4645ce"]
    BB9["Block 9\n0x4645ea\n0x4645f1"]
    BB10["Block 10\n0x4645fc\n0x4645fc"]
    BB11["Block 11\n0x4645f3\n0x4645fa"]
    BB12["Block 12\n0x464600\n0x464611"]
    BB13["Block 13\n0x4645d0\n0x4645e5"]
    BB14["Block 14\n0x46459e\n0x4645ad"]
    BB15["Block 15\n0x46458b\n0x464599"]
    BB16["Block 16\n0x464562\n0x46456e"]
    BB17["Block 17\n0x464571\n0x464579"]
    BB18["Block 18\n0x46467f\n0x46467f"]
    BB19["Block 19\n0x46457f\n0x464586"]
    BB20["Block 20\n0x464683\n0x464683"]
    BB21["Block 21\n0x464685\n0x464685"]
    BB22["Block 22\n0x464546\n0x46455d"]
    BB23["Block 23\n0x464534\n0x464541"]
    BB24["Block 24\n0x464687\n0x464697"]
    BB25["Block 25\n0x46469f\n0x4646a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB24
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB24
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464500 | 0x464513 | 0 | 1 |
| 1 | 0x464513 | 0x464513 | 2 | 2 |
| 2 | 0x464520 | 0x46452d | 1 | 8 |
| 3 | 0x464613 | 0x46462f | 1 | 2 |
| 4 | 0x464647 | 0x46464e | 1 | 2 |
| 5 | 0x464669 | 0x46467a | 1 | 1 |
| 6 | 0x464650 | 0x464664 | 1 | 1 |
| 7 | 0x464631 | 0x464642 | 1 | 1 |
| 8 | 0x4645b2 | 0x4645ce | 1 | 2 |
| 9 | 0x4645ea | 0x4645f1 | 1 | 2 |
| 10 | 0x4645fc | 0x4645fc | 1 | 1 |
| 11 | 0x4645f3 | 0x4645fa | 1 | 1 |
| 12 | 0x464600 | 0x464611 | 2 | 1 |
| 13 | 0x4645d0 | 0x4645e5 | 1 | 1 |
| 14 | 0x46459e | 0x4645ad | 1 | 1 |
| 15 | 0x46458b | 0x464599 | 1 | 1 |
| 16 | 0x464562 | 0x46456e | 1 | 1 |
| 17 | 0x464571 | 0x464579 | 4 | 2 |
| 18 | 0x46467f | 0x46467f | 1 | 1 |
| 19 | 0x46457f | 0x464586 | 1 | 1 |
| 20 | 0x464683 | 0x464683 | 2 | 1 |
| 21 | 0x464685 | 0x464685 | 2 | 1 |
| 22 | 0x464546 | 0x46455d | 1 | 1 |
| 23 | 0x464534 | 0x464541 | 1 | 1 |
| 24 | 0x464687 | 0x464697 | 7 | 1 |
| 25 | 0x46469f | 0x4646a0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar7` | local | 6 |
| `piVar9` | local | 3 |
| `puVar4` | local | 2 |
| `puVar6` | local | 1 |
| `sVar2` | local | 1 |
| `uVar3` | local | 4 |
| `uVar8` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476775` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466846` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
