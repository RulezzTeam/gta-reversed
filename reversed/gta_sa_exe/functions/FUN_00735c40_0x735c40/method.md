# Function: `FUN_00735c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735c40` |
| **Signature** | `undefined FUN_00735c40(void)` |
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
    BB0["Block 0\n0x735c40\n0x735c64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735c40 | 0x735c64 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x751a90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00735c40["FUN_00735c40"]
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> FUN_00735c40
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735c40 -->|"call"| FUN_00751a90_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735c40 -->|"call"| FUN_00751a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007223d0` | `—` | `0x7223d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735c4b` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735c5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x722668` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc886e8` | — | FUN_00735c40 | — | READ | Yes | Yes |
