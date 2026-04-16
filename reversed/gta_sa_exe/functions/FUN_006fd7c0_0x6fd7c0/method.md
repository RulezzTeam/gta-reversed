# Function: `FUN_006fd7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd7c0` |
| **Signature** | `undefined FUN_006fd7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd7c0\n0x6fd7d6"]
    BB1["Block 1\n0x6fd9f2\n0x6fda08"]
    BB2["Block 2\n0x6fd9de\n0x6fd9f1"]
    BB3["Block 3\n0x6fd9c7\n0x6fd9dd"]
    BB4["Block 4\n0x6fd9b0\n0x6fd9c6"]
    BB5["Block 5\n0x6fd999\n0x6fd9af"]
    BB6["Block 6\n0x6fd985\n0x6fd998"]
    BB7["Block 7\n0x6fd96e\n0x6fd984"]
    BB8["Block 8\n0x6fd957\n0x6fd96d"]
    BB9["Block 9\n0x6fd940\n0x6fd956"]
    BB10["Block 10\n0x6fd92c\n0x6fd93f"]
    BB11["Block 11\n0x6fd918\n0x6fd92b"]
    BB12["Block 12\n0x6fd901\n0x6fd917"]
    BB13["Block 13\n0x6fd8ea\n0x6fd900"]
    BB14["Block 14\n0x6fd8d6\n0x6fd8e9"]
    BB15["Block 15\n0x6fd8bf\n0x6fd8d5"]
    BB16["Block 16\n0x6fd8ab\n0x6fd8be"]
    BB17["Block 17\n0x6fd894\n0x6fd8aa"]
    BB18["Block 18\n0x6fd880\n0x6fd893"]
    BB19["Block 19\n0x6fd869\n0x6fd87f"]
    BB20["Block 20\n0x6fd852\n0x6fd868"]
    BB21["Block 21\n0x6fd83e\n0x6fd851"]
    BB22["Block 22\n0x6fd82a\n0x6fd83d"]
    BB23["Block 23\n0x6fd816\n0x6fd829"]
    BB24["Block 24\n0x6fd802\n0x6fd815"]
    BB25["Block 25\n0x6fd7ee\n0x6fd801"]
    BB26["Block 26\n0x6fd7dd\n0x6fd7ed"]
    BB27["Block 27\n0x6fdad2\n0x6fdae8"]
    BB28["Block 28\n0x6fdabb\n0x6fdad1"]
    BB29["Block 29\n0x6fdaa4\n0x6fdaba"]
    BB30["Block 30\n0x6fda90\n0x6fdaa3"]
    BB31["Block 31\n0x6fda79\n0x6fda8f"]
    BB32["Block 32\n0x6fda62\n0x6fda78"]
    BB33["Block 33\n0x6fda4b\n0x6fda61"]
    BB34["Block 34\n0x6fda37\n0x6fda4a"]
    BB35["Block 35\n0x6fda20\n0x6fda36"]
    BB36["Block 36\n0x6fda09\n0x6fda1f"]
    BB37["Block 37\n0x6fdae9\n0x6fdafc"]
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd7c0 | 0x6fd7d6 | 0 | 37 |
| 1 | 0x6fd9f2 | 0x6fda08 | 1 | 0 |
| 2 | 0x6fd9de | 0x6fd9f1 | 1 | 0 |
| 3 | 0x6fd9c7 | 0x6fd9dd | 1 | 0 |
| 4 | 0x6fd9b0 | 0x6fd9c6 | 1 | 0 |
| 5 | 0x6fd999 | 0x6fd9af | 1 | 0 |
| 6 | 0x6fd985 | 0x6fd998 | 1 | 0 |
| 7 | 0x6fd96e | 0x6fd984 | 1 | 0 |
| 8 | 0x6fd957 | 0x6fd96d | 1 | 0 |
| 9 | 0x6fd940 | 0x6fd956 | 1 | 0 |
| 10 | 0x6fd92c | 0x6fd93f | 1 | 0 |
| 11 | 0x6fd918 | 0x6fd92b | 1 | 0 |
| 12 | 0x6fd901 | 0x6fd917 | 1 | 0 |
| 13 | 0x6fd8ea | 0x6fd900 | 1 | 0 |
| 14 | 0x6fd8d6 | 0x6fd8e9 | 1 | 0 |
| 15 | 0x6fd8bf | 0x6fd8d5 | 1 | 0 |
| 16 | 0x6fd8ab | 0x6fd8be | 1 | 0 |
| 17 | 0x6fd894 | 0x6fd8aa | 1 | 0 |
| 18 | 0x6fd880 | 0x6fd893 | 1 | 0 |
| 19 | 0x6fd869 | 0x6fd87f | 1 | 0 |
| 20 | 0x6fd852 | 0x6fd868 | 1 | 0 |
| 21 | 0x6fd83e | 0x6fd851 | 1 | 0 |
| 22 | 0x6fd82a | 0x6fd83d | 1 | 0 |
| 23 | 0x6fd816 | 0x6fd829 | 1 | 0 |
| 24 | 0x6fd802 | 0x6fd815 | 1 | 0 |
| 25 | 0x6fd7ee | 0x6fd801 | 1 | 0 |
| 26 | 0x6fd7dd | 0x6fd7ed | 1 | 0 |
| 27 | 0x6fdad2 | 0x6fdae8 | 1 | 0 |
| 28 | 0x6fdabb | 0x6fdad1 | 1 | 0 |
| 29 | 0x6fdaa4 | 0x6fdaba | 1 | 0 |
| 30 | 0x6fda90 | 0x6fdaa3 | 1 | 0 |
| 31 | 0x6fda79 | 0x6fda8f | 1 | 0 |
| 32 | 0x6fda62 | 0x6fda78 | 1 | 0 |
| 33 | 0x6fda4b | 0x6fda61 | 1 | 0 |
| 34 | 0x6fda37 | 0x6fda4a | 1 | 0 |
| 35 | 0x6fda20 | 0x6fda36 | 1 | 0 |
| 36 | 0x6fda09 | 0x6fda1f | 1 | 0 |
| 37 | 0x6fdae9 | 0x6fdafc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fd7c0["FUN_006fd7c0"]
    FUN_006fdd70_caller["FUN_006fdd70"]
    FUN_006fdd70_caller --> FUN_006fd7c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fdd70` | `—` | `0x6fdd70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fddde` | FUN_006fdd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
