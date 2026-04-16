# Function: `FUN_007010c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7010c0` |
| **Signature** | `undefined FUN_007010c0(void)` |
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
    BB0["Block 0\n0x7010c0\n0x7010d5"]
    BB1["Block 1\n0x7010d7\n0x7010e0"]
    BB2["Block 2\n0x7010ea\n0x7010ea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7010c0 | 0x7010d5 | 0 | 2 |
| 1 | 0x7010d7 | 0x7010e0 | 1 | 1 |
| 2 | 0x7010ea | 0x7010ea | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007010c0["FUN_007010c0"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_007010c0
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007010c0 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007010c0 -->|"call"| FUN_007fb020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7010c6` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7010d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc27` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc402b0` | — | FUN_007010c0 | — | READ | Yes | Yes |
