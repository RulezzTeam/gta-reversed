# Function: `thunk_FUN_015667a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4410e0` |
| **Signature** | `undefined thunk_FUN_015667a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015667a0` @ `0x15667a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4410e0\n0x15667a5"]
    BB1["Block 1\n0x15667a7\n0x15667ac"]
    BB2["Block 2\n0x15667b4\n0x15667b6"]
    BB3["Block 3\n0x15667ae\n0x15667b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4410e0 | 0x15667a5 | 0 | 2 |
| 1 | 0x15667a7 | 0x15667ac | 1 | 2 |
| 2 | 0x15667b4 | 0x15667b6 | 2 | 0 |
| 3 | 0x15667ae | 0x15667b3 | 1 | 0 |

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
    thunk_FUN_015667a0["thunk_FUN_015667a0"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> thunk_FUN_015667a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5802a2` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15667a0` | FUN_015667a0 | thunk_FUN_015667a0 | — | UNCONDITIONAL_JUMP | No | Yes |
