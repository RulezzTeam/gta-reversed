# Function: `FUN_005d7380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7380` |
| **Signature** | `undefined FUN_005d7380(void)` |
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
    BB0["Block 0\n0x5d7380\n0x5d7387"]
    BB1["Block 1\n0x5d7389\n0x5d7392"]
    BB2["Block 2\n0x5d739c\n0x5d739c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7380 | 0x5d7387 | 0 | 2 |
| 1 | 0x5d7389 | 0x5d7392 | 1 | 1 |
| 2 | 0x5d739c | 0x5d739c | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7380["FUN_005d7380"]
    FUN_005d7ee0_caller["FUN_005d7ee0"]
    FUN_005d7ee0_caller --> FUN_005d7380
    FUN_00805820_callee["FUN_00805820"]
    FUN_005d7380 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7ee0` | `—` | `0x5d7ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805820` | `—` | `0x805820` | `0x5d738a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7ee0` | FUN_005d7ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc02c68` | — | FUN_005d7380 | — | READ | Yes | Yes |
