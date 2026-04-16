# Function: `FUN_007afcd5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7afcd5` |
| **Signature** | `undefined FUN_007afcd5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7afcd5\n0x7afcf3"]
    BB1["Block 1\n0x7afcf5\n0x7afcf8"]
    BB2["Block 2\n0x7afcfa\n0x7afd00"]
    BB3["Block 3\n0x7afd02\n0x7afd06"]
    BB4["Block 4\n0x7afd07\n0x7afd0d"]
    BB5["Block 5\n0x7afd0f\n0x7afd17"]
    BB6["Block 6\n0x7afd18\n0x7afd1e"]
    BB7["Block 7\n0x7afd20\n0x7afd28"]
    BB8["Block 8\n0x7afd29\n0x7afd2e"]
    BB9["Block 9\n0x7afd30\n0x7afd30"]
    BB10["Block 10\n0x7afd32\n0x7afd37"]
    BB11["Block 11\n0x7afd39\n0x7afd41"]
    BB12["Block 12\n0x7afd44\n0x7afd4d"]
    BB13["Block 13\n0x7afd4f\n0x7afd52"]
    BB14["Block 14\n0x7afd54\n0x7afd56"]
    BB15["Block 15\n0x7afd58\n0x7afd58"]
    BB16["Block 16\n0x7afd5a\n0x7afd62"]
    BB17["Block 17\n0x7afd69\n0x7afd7a"]
    BB18["Block 18\n0x7afd7b\n0x7afd7f"]
    BB19["Block 19\n0x7afd86\n0x7afd9e"]
    BB20["Block 20\n0x7afda0\n0x7afda5"]
    BB21["Block 21\n0x7afda8\n0x7afdb6"]
    BB22["Block 22\n0x7afdb8\n0x7afdc3"]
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7afcd5 | 0x7afcf3 | 0 | 2 |
| 1 | 0x7afcf5 | 0x7afcf8 | 1 | 1 |
| 2 | 0x7afcfa | 0x7afd00 | 2 | 2 |
| 3 | 0x7afd02 | 0x7afd06 | 1 | 1 |
| 4 | 0x7afd07 | 0x7afd0d | 2 | 2 |
| 5 | 0x7afd0f | 0x7afd17 | 1 | 1 |
| 6 | 0x7afd18 | 0x7afd1e | 2 | 2 |
| 7 | 0x7afd20 | 0x7afd28 | 1 | 1 |
| 8 | 0x7afd29 | 0x7afd2e | 2 | 2 |
| 9 | 0x7afd30 | 0x7afd30 | 1 | 1 |
| 10 | 0x7afd32 | 0x7afd37 | 2 | 2 |
| 11 | 0x7afd39 | 0x7afd41 | 1 | 1 |
| 12 | 0x7afd44 | 0x7afd4d | 2 | 2 |
| 13 | 0x7afd4f | 0x7afd52 | 1 | 2 |
| 14 | 0x7afd54 | 0x7afd56 | 2 | 2 |
| 15 | 0x7afd58 | 0x7afd58 | 1 | 1 |
| 16 | 0x7afd5a | 0x7afd62 | 2 | 2 |
| 17 | 0x7afd69 | 0x7afd7a | 2 | 1 |
| 18 | 0x7afd7b | 0x7afd7f | 2 | 2 |
| 19 | 0x7afd86 | 0x7afd9e | 2 | 2 |
| 20 | 0x7afda0 | 0x7afda5 | 2 | 1 |
| 21 | 0x7afda8 | 0x7afdb6 | 2 | 2 |
| 22 | 0x7afdb8 | 0x7afdc3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 1 |
| `auStack_28` | local | 2 |
| `bVar8` | local | 1 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `puVar5` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 10 |
| `uVar7` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | int * |
| parameter | param_4 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a58` | — | — | DATA | No | Yes |
| `0x881b68` | — | — | DATA | No | Yes |
| `0x882280` | — | — | DATA | No | Yes |
