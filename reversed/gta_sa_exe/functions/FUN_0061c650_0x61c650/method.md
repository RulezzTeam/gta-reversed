# Function: `FUN_0061c650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c650` |
| **Signature** | `undefined FUN_0061c650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x61c650\n0x61c656"]
    BB1["Block 1\n0x61c65c\n0x61c661"]
    BB2["Block 2\n0x61c667\n0x61c66b"]
    BB3["Block 3\n0x61c671\n0x61c681"]
    BB4["Block 4\n0x61c687\n0x61c697"]
    BB5["Block 5\n0x61c699\n0x61c699"]
    BB6["Block 6\n0x61c69c\n0x61c6a5"]
    BB7["Block 7\n0x61c6ac\n0x61c6ac"]
    BB8["Block 8\n0x61c6a7\n0x61c6aa"]
    BB9["Block 9\n0x61c6af\n0x61c6e8"]
    BB10["Block 10\n0x61c6ea\n0x61c6ed"]
    BB11["Block 11\n0x61c6ef\n0x61c6f2"]
    BB12["Block 12\n0x61c6f4\n0x61c6f7"]
    BB13["Block 13\n0x61c6f9\n0x61c6fe"]
    BB14["Block 14\n0x61c700\n0x61c702"]
    BB15["Block 15\n0x61c704\n0x61c706"]
    BB16["Block 16\n0x61c708\n0x61c70b"]
    BB17["Block 17\n0x61c71f\n0x61c722"]
    BB18["Block 18\n0x61c724\n0x61c729"]
    BB19["Block 19\n0x61c70d\n0x61c712"]
    BB20["Block 20\n0x61c714\n0x61c716"]
    BB21["Block 21\n0x61c72b\n0x61c72d"]
    BB22["Block 22\n0x61c72f\n0x61c737"]
    BB23["Block 23\n0x61c718\n0x61c71c"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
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
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c650 | 0x61c656 | 0 | 2 |
| 1 | 0x61c65c | 0x61c661 | 1 | 2 |
| 2 | 0x61c667 | 0x61c66b | 1 | 2 |
| 3 | 0x61c671 | 0x61c681 | 1 | 2 |
| 4 | 0x61c687 | 0x61c697 | 1 | 2 |
| 5 | 0x61c699 | 0x61c699 | 1 | 1 |
| 6 | 0x61c69c | 0x61c6a5 | 2 | 2 |
| 7 | 0x61c6ac | 0x61c6ac | 1 | 1 |
| 8 | 0x61c6a7 | 0x61c6aa | 1 | 1 |
| 9 | 0x61c6af | 0x61c6e8 | 2 | 2 |
| 10 | 0x61c6ea | 0x61c6ed | 1 | 2 |
| 11 | 0x61c6ef | 0x61c6f2 | 1 | 2 |
| 12 | 0x61c6f4 | 0x61c6f7 | 1 | 2 |
| 13 | 0x61c6f9 | 0x61c6fe | 4 | 2 |
| 14 | 0x61c700 | 0x61c702 | 1 | 2 |
| 15 | 0x61c704 | 0x61c706 | 1 | 2 |
| 16 | 0x61c708 | 0x61c70b | 2 | 2 |
| 17 | 0x61c71f | 0x61c722 | 1 | 2 |
| 18 | 0x61c724 | 0x61c729 | 1 | 2 |
| 19 | 0x61c70d | 0x61c712 | 1 | 2 |
| 20 | 0x61c714 | 0x61c716 | 1 | 2 |
| 21 | 0x61c72b | 0x61c72d | 3 | 2 |
| 22 | 0x61c72f | 0x61c737 | 1 | 0 |
| 23 | 0x61c718 | 0x61c71c | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_EAX` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | char |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c650["FUN_0061c650"]
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_0061c650
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061cba0` | `—` | `0x61cba0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61cc30` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
