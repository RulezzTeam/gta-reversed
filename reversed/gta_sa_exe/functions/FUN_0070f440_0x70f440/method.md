# Function: `FUN_0070f440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f440` |
| **Signature** | `undefined FUN_0070f440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70f440\n0x70f443"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f440 | 0x70f443 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401422, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070f440["FUN_0070f440"]
    FUN_006faec0_caller["FUN_006faec0"]
    FUN_006faec0_caller --> FUN_0070f440
    FUN_00401422_callee["FUN_00401422"]
    FUN_0070f440 -->|"call"| FUN_00401422_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006faec0` | `—` | `0x6faec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401422` | `—` | `0x401422` | `0x70f443` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fb461` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb561` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb5ea` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
