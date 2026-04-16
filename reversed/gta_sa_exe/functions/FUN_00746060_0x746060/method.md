# Function: `FUN_00746060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746060` |
| **Signature** | `undefined FUN_00746060(void)` |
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
    BB0["Block 0\n0x746060\n0x74606a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746060 | 0x74606a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00746060["FUN_00746060"]
    FUN_004d9870_caller["FUN_004d9870"]
    FUN_004d9870_caller --> FUN_00746060
    FUN_0053f3c0_caller["FUN_0053f3c0"]
    FUN_0053f3c0_caller --> FUN_00746060
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9870` | `—` | `0x4d9870` |
| `FUN_0053f3c0` | `—` | `0x53f3c0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9875` | FUN_004d9870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f3c6` | FUN_0053f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f15e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d621c` | — | FUN_00746060 | — | READ | Yes | Yes |
