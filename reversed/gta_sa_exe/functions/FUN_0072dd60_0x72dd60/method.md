# Function: `FUN_0072dd60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72dd60` |
| **Signature** | `undefined FUN_0072dd60(void)` |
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
    BB0["Block 0\n0x72dd60\n0x72dd6a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72dd60 | 0x72dd6a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072dd60["FUN_0072dd60"]
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_0072dd60
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_0072dd60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_00571317` | `—` | `0x571317` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41fabb` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57173d` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87ab8` | — | FUN_0072dd60 | — | READ | Yes | Yes |
