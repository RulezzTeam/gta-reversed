# Function: `FUN_0081ab80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81ab80` |
| **Signature** | `undefined FUN_0081ab80(void)` |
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
    BB0["Block 0\n0x81ab80\n0x81ab87"]
    BB1["Block 1\n0x81ab89\n0x81ab89"]
    BB2["Block 2\n0x81ab8f\n0x81ab94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81ab80 | 0x81ab87 | 0 | 2 |
| 1 | 0x81ab89 | 0x81ab89 | 1 | 1 |
| 2 | 0x81ab8f | 0x81ab94 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000000f, 4) |
| call_arg | callee: (unique, 0x10000013, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0081ab80["FUN_0081ab80"]
    FUN_004e7990_caller["FUN_004e7990"]
    FUN_004e7990_caller --> FUN_0081ab80
    None_callee[""]
    FUN_0081ab80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0081ab80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e7990` | `—` | `0x4e7990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000000f, 4)` | `—` | `(unique, 0x1000000f, 4)` | `0x81ab89` | Yes | No |  |
| `(unique, 0x10000013, 4)` | `—` | `(unique, 0x10000013, 4)` | `0x81ab94` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7a0b` | FUN_004e7990 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2a08` | — | FUN_0081ab80 | — | READ | Yes | Yes |
