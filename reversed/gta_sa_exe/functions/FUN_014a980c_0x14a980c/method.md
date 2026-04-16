# Function: `FUN_014a980c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a980c` |
| **Signature** | `undefined FUN_014a980c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x14a980c\n0x14a9819"]
    BB1["Block 1\n0x14a9824\n0x14a9828"]
    BB2["Block 2\n0x14a9864\n0x14a986b"]
    BB3["Block 3\n0x14a9876\n0x14a987a"]
    BB4["Block 4\n0x14a993f\n0x14a9942"]
    BB5["Block 5\n0x14a9880\n0x14a9887"]
    BB6["Block 6\n0x14a9892\n0x14a9896"]
    BB7["Block 7\n0x14a986d\n0x14a993a"]
    BB8["Block 8\n0x14a989c\n0x14a98cc"]
    BB9["Block 9\n0x14a98d7\n0x14a98db"]
    BB10["Block 10\n0x14a9889\n0x14a9935"]
    BB11["Block 11\n0x14a98dd\n0x14a98fa"]
    BB12["Block 12\n0x14a98fc\n0x14a991d"]
    BB13["Block 13\n0x14a98ce\n0x14a9920"]
    BB14["Block 14\n0x14a982a\n0x14a9831"]
    BB15["Block 15\n0x14a983c\n0x14a9840"]
    BB16["Block 16\n0x14a9842\n0x14a9852"]
    BB17["Block 17\n0x14a9833\n0x14a9860"]
    BB18["Block 18\n0x14a9854\n0x14a985e"]
    BB19["Block 19\n0x14a981b\n0x14a9862"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB6
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB9
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a980c | 0x14a9819 | 0 | 1 |
| 1 | 0x14a9824 | 0x14a9828 | 2 | 2 |
| 2 | 0x14a9864 | 0x14a986b | 1 | 1 |
| 3 | 0x14a9876 | 0x14a987a | 2 | 2 |
| 4 | 0x14a993f | 0x14a9942 | 1 | 0 |
| 5 | 0x14a9880 | 0x14a9887 | 1 | 1 |
| 6 | 0x14a9892 | 0x14a9896 | 2 | 2 |
| 7 | 0x14a986d | 0x14a993a | 1 | 1 |
| 8 | 0x14a989c | 0x14a98cc | 1 | 1 |
| 9 | 0x14a98d7 | 0x14a98db | 2 | 2 |
| 10 | 0x14a9889 | 0x14a9935 | 1 | 1 |
| 11 | 0x14a98dd | 0x14a98fa | 1 | 2 |
| 12 | 0x14a98fc | 0x14a991d | 1 | 1 |
| 13 | 0x14a98ce | 0x14a9920 | 2 | 1 |
| 14 | 0x14a982a | 0x14a9831 | 1 | 1 |
| 15 | 0x14a983c | 0x14a9840 | 2 | 2 |
| 16 | 0x14a9842 | 0x14a9852 | 1 | 2 |
| 17 | 0x14a9833 | 0x14a9860 | 1 | 1 |
| 18 | 0x14a9854 | 0x14a985e | 1 | 1 |
| 19 | 0x14a981b | 0x14a9862 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_3c` | local | 3 |
| `iStack_8` | local | 3 |
| `uStack_38` | local | 4 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a980c["FUN_014a980c"]
    FUN_014a97dc_caller["FUN_014a97dc"]
    FUN_014a97dc_caller --> FUN_014a980c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a97dc` | `—` | `0x14a97dc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a97df` | FUN_014a97dc | — | UNCONDITIONAL_CALL | Yes | Yes |
