# Function: `FUN_0050cb60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cb60` |
| **Signature** | `undefined FUN_0050cb60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x50cb60\n0x50cb6d"]
    BB1["Block 1\n0x50cb6f\n0x50cb88"]
    BB2["Block 2\n0x50cb8d\n0x50cb8d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cb60 | 0x50cb6d | 0 | 2 |
| 1 | 0x50cb6f | 0x50cb88 | 1 | 1 |
| 2 | 0x50cb8d | 0x50cb8d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cb60["FUN_0050cb60"]
    FUN_0050cca0_caller["FUN_0050cca0"]
    FUN_0050cca0_caller --> FUN_0050cb60
    FUN_0050cbf0_caller["FUN_0050cbf0"]
    FUN_0050cbf0_caller --> FUN_0050cb60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050cca0` | `—` | `0x50cca0` |
| `FUN_0050cbf0` | `—` | `0x50cbf0` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50ccb8` | FUN_0050cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ccc9` | FUN_0050cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ccda` | FUN_0050cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cceb` | FUN_0050cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ccfc` | FUN_0050cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cd0d` | FUN_0050cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cc08` | FUN_0050cbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cc15` | FUN_0050cbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cc22` | FUN_0050cbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cc2f` | FUN_0050cbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ccb80` | — | FUN_0050cb60 | — | READ | Yes | Yes |
