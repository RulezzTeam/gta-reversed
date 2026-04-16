# Function: `FUN_005411b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5411b0` |
| **Signature** | `undefined FUN_005411b0(void)` |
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
    BB0["Block 0\n0x5411b0\n0x5411b8"]
    BB1["Block 1\n0x5411bd\n0x5411c5"]
    BB2["Block 2\n0x5411ba\n0x5411bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5411b0 | 0x5411b8 | 0 | 2 |
| 1 | 0x5411bd | 0x5411c5 | 1 | 0 |
| 2 | 0x5411ba | 0x5411bc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005411b0["FUN_005411b0"]
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_005411b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d350` | `—` | `0x60d350` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d45b` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
