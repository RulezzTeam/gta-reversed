# Function: `FUN_00701430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701430` |
| **Signature** | `undefined FUN_00701430(void)` |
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
    BB0["Block 0\n0x701430\n0x701437"]
    BB1["Block 1\n0x701439\n0x701440"]
    BB2["Block 2\n0x701447\n0x701447"]
    BB3["Block 3\n0x701442\n0x701442"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701430 | 0x701437 | 0 | 2 |
| 1 | 0x701439 | 0x701440 | 1 | 2 |
| 2 | 0x701447 | 0x701447 | 2 | 0 |
| 3 | 0x701442 | 0x701442 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735f20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00701430["FUN_00701430"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_00701430
    FUN_00735f20_callee["FUN_00735f20"]
    FUN_00701430 -->|"call"| FUN_00735f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735f20` | `—` | `0x735f20` | `0x701442` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5532e9` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc402b9` | — | FUN_00701430 | — | READ | Yes | Yes |
