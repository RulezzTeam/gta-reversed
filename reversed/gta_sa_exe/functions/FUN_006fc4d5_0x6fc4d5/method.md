# Function: `FUN_006fc4d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc4d5` |
| **Signature** | `undefined FUN_006fc4d5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc4d5\n0x6fc4d9"]
    BB1["Block 1\n0x6fc4e6\n0x6fc4ef"]
    BB2["Block 2\n0x6fc4db\n0x6fc4e4"]
    BB3["Block 3\n0x6fc4f1\n0x6fc51e"]
    BB4["Block 4\n0x6fc520\n0x6fc526"]
    BB5["Block 5\n0x6fc530\n0x6fc53c"]
    BB6["Block 6\n0x6fc53e\n0x6fc543"]
    BB7["Block 7\n0x6fc545\n0x6fc549"]
    BB8["Block 8\n0x6fc54b\n0x6fc56b"]
    BB9["Block 9\n0x6fc571\n0x6fc573"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc4d5 | 0x6fc4d9 | 0 | 2 |
| 1 | 0x6fc4e6 | 0x6fc4ef | 1 | 1 |
| 2 | 0x6fc4db | 0x6fc4e4 | 1 | 1 |
| 3 | 0x6fc4f1 | 0x6fc51e | 2 | 2 |
| 4 | 0x6fc520 | 0x6fc526 | 1 | 1 |
| 5 | 0x6fc530 | 0x6fc53c | 2 | 2 |
| 6 | 0x6fc53e | 0x6fc543 | 1 | 2 |
| 7 | 0x6fc545 | 0x6fc549 | 2 | 2 |
| 8 | 0x6fc54b | 0x6fc56b | 1 | 1 |
| 9 | 0x6fc571 | 0x6fc573 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ce, 4) |
| global_write | addr: (unique, 0x100000d2, 4) |
| global_write | addr: (unique, 0x100000d6, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fc4d5["FUN_006fc4d5"]
    FUN_004038c2_caller["FUN_004038c2"]
    FUN_004038c2_caller --> FUN_006fc4d5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004038c2` | `—` | `0x4038c2` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4038d1` | FUN_004038c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
