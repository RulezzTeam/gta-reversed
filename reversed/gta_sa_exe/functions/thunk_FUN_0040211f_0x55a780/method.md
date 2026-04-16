# Function: `thunk_FUN_0040211f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a780` |
| **Signature** | `undefined thunk_FUN_0040211f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040211f` @ `0x40211f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40211f\n0x55a780"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40211f | 0x55a780 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55a785, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040211f["thunk_FUN_0040211f"]
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> thunk_FUN_0040211f
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> thunk_FUN_0040211f
    FUN_0055a785_callee["FUN_0055a785"]
    thunk_FUN_0040211f -->|"call"| FUN_0055a785_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_0057dde0` | `—` | `0x57dde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055a785` | `—` | `0x55a785` | `0x402124` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57dfda` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e089` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57494e` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574ba4` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40211f` | FUN_0040211f | thunk_FUN_0040211f | — | UNCONDITIONAL_JUMP | No | Yes |
