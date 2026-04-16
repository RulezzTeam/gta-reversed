# Function: `FUN_00735ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735ef0` |
| **Signature** | `undefined FUN_00735ef0(void)` |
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
    BB0["Block 0\n0x735ef0\n0x735f14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735ef0 | 0x735f14 | 0 | 0 |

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
    FUN_00735ef0["FUN_00735ef0"]
    FUN_00701410_caller["FUN_00701410"]
    FUN_00701410_caller --> FUN_00735ef0
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735ef0 -->|"call"| FUN_00751a90_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735ef0 -->|"call"| FUN_00751a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00701410` | `—` | `0x701410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735efb` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735f0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x701422` | FUN_00701410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc886e8` | — | FUN_00735ef0 | — | READ | Yes | Yes |
