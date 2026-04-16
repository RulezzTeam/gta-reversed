# Function: `FUN_00559560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559560` |
| **Signature** | `undefined FUN_00559560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x559560\n0x559567"]
    BB1["Block 1\n0x559569\n0x559580"]
    BB2["Block 2\n0x559582\n0x559584"]
    BB3["Block 3\n0x559586\n0x559586"]
    BB4["Block 4\n0x559588\n0x55958a"]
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
| 0 | 0x559560 | 0x559567 | 0 | 2 |
| 1 | 0x559569 | 0x559580 | 1 | 1 |
| 2 | 0x559582 | 0x559584 | 2 | 2 |
| 3 | 0x559586 | 0x559586 | 1 | 1 |
| 4 | 0x559588 | 0x55958a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00559560["FUN_00559560"]
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00559560
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055a785` | `—` | `0x55a785` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a9c1` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
