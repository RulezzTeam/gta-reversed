# Function: `thunk_FUN_015635e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aae0` |
| **Signature** | `undefined thunk_FUN_015635e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015635e0` @ `0x15635e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43aae0\n0x15635ea"]
    BB1["Block 1\n0x15635ec\n0x15635f1"]
    BB2["Block 2\n0x15635f7\n0x1563604"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43aae0 | 0x15635ea | 0 | 2 |
| 1 | 0x15635ec | 0x15635f1 | 1 | 1 |
| 2 | 0x15635f7 | 0x1563604 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e3960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015635e0["thunk_FUN_015635e0"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_015635e0
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_015635e0
    FUN_004e3960_callee["FUN_004e3960"]
    thunk_FUN_015635e0 -->|"call"| FUN_004e3960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e3960` | `—` | `0x4e3960` | `0x15635ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5fd` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8e0` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15635e0` | FUN_015635e0 | thunk_FUN_015635e0 | — | UNCONDITIONAL_JUMP | No | Yes |
