# Function: `FUN_014c26cf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c26cf` |
| **Signature** | `undefined FUN_014c26cf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14c26cf\n0x14c26d6"]
    BB1["Block 1\n0x14c26d8\n0x14c26e0"]
    BB2["Block 2\n0x14c26ea\n0x14c26ea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c26cf | 0x14c26d6 | 0 | 2 |
| 1 | 0x14c26d8 | 0x14c26e0 | 1 | 1 |
| 2 | 0x14c26ea | 0x14c26ea | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c22f7, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c26cf["FUN_014c26cf"]
    FUN_014c14e3_caller["FUN_014c14e3"]
    FUN_014c14e3_caller --> FUN_014c26cf
    FUN_014c159c_caller["FUN_014c159c"]
    FUN_014c159c_caller --> FUN_014c26cf
    FUN_014c22f7_callee["FUN_014c22f7"]
    FUN_014c26cf -->|"call"| FUN_014c22f7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c14e3` | `—` | `0x14c14e3` |
| `FUN_014c159c` | `—` | `0x14c159c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c22f7` | `—` | `0x14c22f7` | `0x14c26da` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c14f0` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c15ae` | FUN_014c159c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1000a148` | — | FUN_014c26cf | — | READ | Yes | Yes |
