# Function: `FUN_004b0d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0d00` |
| **Signature** | `undefined FUN_004b0d00(void)` |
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
    BB0["Block 0\n0x4b0d00\n0x4b0d06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0d00 | 0x4b0d06 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0d00["FUN_004b0d00"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_004b0d00
    Unwind_0083ead0_caller["Unwind@0083ead0"]
    Unwind_0083ead0_caller --> FUN_004b0d00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `Unwind@0083ead0` | `—` | `0x83ead0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83ead3` | Unwind@0083ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f1e` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b64d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85ab38` | — | FUN_004b0d00 | — | DATA | Yes | Yes |
