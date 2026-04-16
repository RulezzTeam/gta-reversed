# Function: `FUN_004a8b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8b70` |
| **Signature** | `undefined FUN_004a8b70(void)` |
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
    BB0["Block 0\n0x4a8b70\n0x4a8b76"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8b70 | 0x4a8b76 | 0 | 0 |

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
    FUN_004a8b70["FUN_004a8b70"]
    FUN_004a76c0_caller["FUN_004a76c0"]
    FUN_004a76c0_caller --> FUN_004a8b70
    Unwind_00839158_caller["Unwind@00839158"]
    Unwind_00839158_caller --> FUN_004a8b70
    FUN_004a7730_caller["FUN_004a7730"]
    FUN_004a7730_caller --> FUN_004a8b70
    FUN_004a8d90_caller["FUN_004a8d90"]
    FUN_004a8d90_caller --> FUN_004a8b70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a76c0` | `—` | `0x4a76c0` |
| `Unwind@00839158` | `—` | `0x839158` |
| `FUN_004a7730` | `—` | `0x4a7730` |
| `FUN_004a8d90` | `—` | `0x4a8d90` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83915e` | Unwind@00839158 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a76e8` | FUN_004a76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7758` | FUN_004a7730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8d93` | FUN_004a8d90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85a968` | — | FUN_004a8b70 | — | DATA | Yes | Yes |
