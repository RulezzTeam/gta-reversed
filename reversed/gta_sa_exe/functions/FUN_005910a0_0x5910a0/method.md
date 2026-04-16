# Function: `FUN_005910a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5910a0` |
| **Signature** | `undefined FUN_005910a0(void)` |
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
    BB0["Block 0\n0x5910a0\n0x5910a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5910a0 | 0x5910a5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005910a0["FUN_005910a0"]
    FUN_005c0500_caller["FUN_005c0500"]
    FUN_005c0500_caller --> FUN_005910a0
    FUN_005c04a0_caller["FUN_005c04a0"]
    FUN_005c04a0_caller --> FUN_005910a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0500` | `—` | `0x5c0500` |
| `FUN_005c04a0` | `—` | `0x5c04a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c0592` | FUN_005c0500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c04d9` | FUN_005c04a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
