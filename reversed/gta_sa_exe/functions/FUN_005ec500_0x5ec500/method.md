# Function: `FUN_005ec500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec500` |
| **Signature** | `undefined FUN_005ec500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec500\n0x5ec50a"]
    BB1["Block 1\n0x5ec510\n0x5ec524"]
    BB2["Block 2\n0x5ec50c\n0x5ec50e"]
    BB3["Block 3\n0x5ec526\n0x5ec52a"]
    BB4["Block 4\n0x5ec52c\n0x5ec52f"]
    BB5["Block 5\n0x5ec533\n0x5ec535"]
    BB6["Block 6\n0x5ec547\n0x5ec54f"]
    BB7["Block 7\n0x5ec551\n0x5ec55f"]
    BB8["Block 8\n0x5ec561\n0x5ec563"]
    BB9["Block 9\n0x5ec565\n0x5ec56a"]
    BB10["Block 10\n0x5ec56c\n0x5ec573"]
    BB11["Block 11\n0x5ec576\n0x5ec57b"]
    BB12["Block 12\n0x5ec57d\n0x5ec57d"]
    BB13["Block 13\n0x5ec580\n0x5ec58a"]
    BB14["Block 14\n0x5ec592\n0x5ec595"]
    BB15["Block 15\n0x5ec59b\n0x5ec5a2"]
    BB16["Block 16\n0x5ec537\n0x5ec53d"]
    BB17["Block 17\n0x5ec53f\n0x5ec544"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec500 | 0x5ec50a | 0 | 2 |
| 1 | 0x5ec510 | 0x5ec524 | 1 | 1 |
| 2 | 0x5ec50c | 0x5ec50e | 1 | 1 |
| 3 | 0x5ec526 | 0x5ec52a | 2 | 2 |
| 4 | 0x5ec52c | 0x5ec52f | 1 | 1 |
| 5 | 0x5ec533 | 0x5ec535 | 2 | 2 |
| 6 | 0x5ec547 | 0x5ec54f | 1 | 2 |
| 7 | 0x5ec551 | 0x5ec55f | 1 | 2 |
| 8 | 0x5ec561 | 0x5ec563 | 2 | 2 |
| 9 | 0x5ec565 | 0x5ec56a | 1 | 2 |
| 10 | 0x5ec56c | 0x5ec573 | 1 | 0 |
| 11 | 0x5ec576 | 0x5ec57b | 1 | 2 |
| 12 | 0x5ec57d | 0x5ec57d | 1 | 1 |
| 13 | 0x5ec580 | 0x5ec58a | 2 | 2 |
| 14 | 0x5ec592 | 0x5ec595 | 2 | 1 |
| 15 | 0x5ec59b | 0x5ec5a2 | 3 | 0 |
| 16 | 0x5ec537 | 0x5ec53d | 1 | 2 |
| 17 | 0x5ec53f | 0x5ec544 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 3 |
| `piVar5` | local | 3 |
| `piVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000082, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000096, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63244b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632500` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6325d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
