# Function: `FUN_0073b2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b2a0` |
| **Signature** | `undefined FUN_0073b2a0(void)` |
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
    BB0["Block 0\n0x73b2a0\n0x73b2ae"]
    BB1["Block 1\n0x73b2b8\n0x73b2c0"]
    BB2["Block 2\n0x73b2b5\n0x73b2b7"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b2a0 | 0x73b2ae | 0 | 2 |
| 1 | 0x73b2b8 | 0x73b2c0 | 1 | 0 |
| 2 | 0x73b2b5 | 0x73b2b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b2a0["FUN_0073b2a0"]
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_0073b2a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d850` | `—` | `0x60d850` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d96f` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60db15` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
