# Function: `FUN_00735d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735d30` |
| **Signature** | `undefined FUN_00735d30(void)` |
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
    BB0["Block 0\n0x735d30\n0x735d43"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735d30 | 0x735d43 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751a90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00735d30["FUN_00735d30"]
    FUN_00553a10_caller["FUN_00553a10"]
    FUN_00553a10_caller --> FUN_00735d30
    FUN_00733800_caller["FUN_00733800"]
    FUN_00733800_caller --> FUN_00735d30
    FUN_005531e0_caller["FUN_005531e0"]
    FUN_005531e0_caller --> FUN_00735d30
    FUN_00553220_caller["FUN_00553220"]
    FUN_00553220_caller --> FUN_00735d30
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735d30 -->|"call"| FUN_00751a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553a10` | `—` | `0x553a10` |
| `FUN_00733800` | `—` | `0x733800` |
| `FUN_005531e0` | `—` | `0x5531e0` |
| `FUN_00553220` | `—` | `0x553220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735d3b` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553378` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553e26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55320e` | FUN_005531e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553225` | FUN_00553220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553a3f` | FUN_00553a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733869` | FUN_00733800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc886e8` | — | FUN_00735d30 | — | READ | Yes | Yes |
