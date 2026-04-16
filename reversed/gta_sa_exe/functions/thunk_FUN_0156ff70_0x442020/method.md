# Function: `thunk_FUN_0156ff70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x442020` |
| **Signature** | `undefined thunk_FUN_0156ff70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ff70` @ `0x156ff70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x442020\n0x156ff77"]
    BB1["Block 1\n0x156ff79\n0x156ff80"]
    BB2["Block 2\n0x156ffad\n0x156ffaf"]
    BB3["Block 3\n0x156ff82\n0x156ff94"]
    BB4["Block 4\n0x156ff99\n0x156ffac"]
    BB5["Block 5\n0x156ff96\n0x156ff98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x442020 | 0x156ff77 | 0 | 2 |
| 1 | 0x156ff79 | 0x156ff80 | 1 | 2 |
| 2 | 0x156ffad | 0x156ffaf | 2 | 0 |
| 3 | 0x156ff82 | 0x156ff94 | 1 | 2 |
| 4 | 0x156ff99 | 0x156ffac | 1 | 0 |
| 5 | 0x156ff96 | 0x156ff98 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ff70["thunk_FUN_0156ff70"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> thunk_FUN_0156ff70
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> thunk_FUN_0156ff70
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> thunk_FUN_0156ff70
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> thunk_FUN_0156ff70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_00688a90` | `—` | `0x688a90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6875dc` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c75` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d0c` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688073` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688f68` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ff70` | FUN_0156ff70 | thunk_FUN_0156ff70 | — | UNCONDITIONAL_JUMP | No | Yes |
