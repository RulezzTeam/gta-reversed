# Function: `FUN_006195e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6195e0` |
| **Signature** | `undefined FUN_006195e0(void)` |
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
    BB0["Block 0\n0x6195e0\n0x6195ea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6195e0 | 0x6195ea | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2e20, 8) |
| call_arg | callee: (ram, 0x7f2f00, 8) |
| call_arg | callee: (ram, 0x7f3130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006195e0["FUN_006195e0"]
    FUN_0053d910_caller["FUN_0053d910"]
    FUN_0053d910_caller --> FUN_006195e0
    FUN_00619b60_caller["FUN_00619b60"]
    FUN_00619b60_caller --> FUN_006195e0
    FUN_007f2e20_callee["FUN_007f2e20"]
    FUN_006195e0 -->|"call"| FUN_007f2e20_callee
    FUN_007f2f00_callee["FUN_007f2f00"]
    FUN_006195e0 -->|"call"| FUN_007f2f00_callee
    FUN_007f3130_callee["FUN_007f3130"]
    FUN_006195e0 -->|"call"| FUN_007f3130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d910` | `—` | `0x53d910` |
| `FUN_00619b60` | `—` | `0x619b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2e20` | `—` | `0x7f2e20` | `0x6195e0` | No | No |  |
| `FUN_007f2f00` | `—` | `0x7f2f00` | `0x6195e5` | No | No |  |
| `FUN_007f3130` | `—` | `0x7f3130` | `0x6195ea` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619bfc` | FUN_00619b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d93d` | FUN_0053d910 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f2e20` | FUN_007f2e20 | FUN_006195e0 | — | UNCONDITIONAL_CALL | No | Yes |
