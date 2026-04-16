# Function: `FUN_007012e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7012e0` |
| **Signature** | `undefined FUN_007012e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7012e0\n0x7012e7"]
    BB1["Block 1\n0x7012e9\n0x7012f0"]
    BB2["Block 2\n0x7012f7\n0x7012f7"]
    BB3["Block 3\n0x7012f2\n0x7012f2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7012e0 | 0x7012e7 | 0 | 2 |
| 1 | 0x7012e9 | 0x7012f0 | 1 | 2 |
| 2 | 0x7012f7 | 0x7012f7 | 2 | 0 |
| 3 | 0x7012f2 | 0x7012f2 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735f70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007012e0["FUN_007012e0"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_007012e0
    FUN_00735f70_callee["FUN_00735f70"]
    FUN_007012e0 -->|"call"| FUN_00735f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735f70` | `—` | `0x735f70` | `0x7012f2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e77f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5532db` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc402b8` | — | FUN_007012e0 | — | READ | Yes | Yes |
