# Function: `FUN_00541190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541190` |
| **Signature** | `undefined FUN_00541190(void)` |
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
    BB0["Block 0\n0x541190\n0x541198"]
    BB1["Block 1\n0x54119d\n0x5411a5"]
    BB2["Block 2\n0x54119a\n0x54119c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541190 | 0x541198 | 0 | 2 |
| 1 | 0x54119d | 0x5411a5 | 1 | 0 |
| 2 | 0x54119a | 0x54119c | 1 | 0 |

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
    FUN_00541190["FUN_00541190"]
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_00541190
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
| `0x60d38c` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
