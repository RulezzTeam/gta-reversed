# Function: `FUN_00611b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611b60` |
| **Signature** | `undefined FUN_00611b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x611b60\n0x611b67"]
    BB1["Block 1\n0x611b70\n0x611b76"]
    BB2["Block 2\n0x611b69\n0x611b6f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611b60 | 0x611b67 | 0 | 2 |
| 1 | 0x611b70 | 0x611b76 | 1 | 0 |
| 2 | 0x611b69 | 0x611b6f | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00611b60["FUN_00611b60"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00611b60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43011a` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430138` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0fcb5` | — | FUN_00611b60 | — | READ | Yes | Yes |
