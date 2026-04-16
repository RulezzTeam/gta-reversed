# Function: `thunk_FUN_0156eff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4439c0` |
| **Signature** | `undefined thunk_FUN_0156eff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156eff0` @ `0x156eff0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4439c0\n0x156effd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4439c0 | 0x156effd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156eff0["thunk_FUN_0156eff0"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> thunk_FUN_0156eff0
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> thunk_FUN_0156eff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_004341c0` | `—` | `0x4341c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61477a` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4341d1` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156eff0` | FUN_0156eff0 | thunk_FUN_0156eff0 | — | UNCONDITIONAL_JUMP | No | Yes |
