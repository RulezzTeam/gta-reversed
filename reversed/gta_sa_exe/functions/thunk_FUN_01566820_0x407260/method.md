# Function: `thunk_FUN_01566820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407260` |
| **Signature** | `undefined thunk_FUN_01566820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566820` @ `0x1566820` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x407260\n0x1566831"]
    BB1["Block 1\n0x1566833\n0x1566833"]
    BB2["Block 2\n0x1566838\n0x1566849"]
    BB3["Block 3\n0x156684b\n0x156684b"]
    BB4["Block 4\n0x1566850\n0x156685c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407260 | 0x1566831 | 0 | 2 |
| 1 | 0x1566833 | 0x1566833 | 1 | 1 |
| 2 | 0x1566838 | 0x1566849 | 2 | 2 |
| 3 | 0x156684b | 0x156684b | 1 | 1 |
| 4 | 0x1566850 | 0x156685c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 4 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566820["thunk_FUN_01566820"]
    FUN_0056ba00_caller["FUN_0056ba00"]
    FUN_0056ba00_caller --> thunk_FUN_01566820
    FUN_00553540_caller["FUN_00553540"]
    FUN_00553540_caller --> thunk_FUN_01566820
    FUN_00555900_caller["FUN_00555900"]
    FUN_00555900_caller --> thunk_FUN_01566820
    FUN_0056a490_caller["FUN_0056a490"]
    FUN_0056a490_caller --> thunk_FUN_01566820
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056ba00` | `—` | `0x56ba00` |
| `FUN_00553540` | `—` | `0x553540` |
| `FUN_00555900` | `—` | `0x555900` |
| `FUN_0056a490` | `—` | `0x56a490` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a5af` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aac2` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ab62` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b0e2` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b182` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bb68` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c106` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c1d6` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c809` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c8d9` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553578` | FUN_00553540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55591f` | FUN_00555900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566820` | FUN_01566820 | thunk_FUN_01566820 | — | UNCONDITIONAL_JUMP | No | Yes |
