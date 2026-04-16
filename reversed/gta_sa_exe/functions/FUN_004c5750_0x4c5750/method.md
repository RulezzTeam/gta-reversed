# Function: `FUN_004c5750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5750` |
| **Signature** | `undefined FUN_004c5750(void)` |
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
    BB0["Block 0\n0x4c5750\n0x4c5756"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5750 | 0x4c5756 | 0 | 0 |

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
    FUN_004c5750["FUN_004c5750"]
    Unwind_0083bc20_caller["Unwind@0083bc20"]
    Unwind_0083bc20_caller --> FUN_004c5750
    FUN_004c62b0_caller["FUN_004c62b0"]
    FUN_004c62b0_caller --> FUN_004c5750
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083bc20` | `—` | `0x83bc20` |
| `FUN_004c62b0` | `—` | `0x4c62b0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83bc23` | Unwind@0083bc20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c62b3` | FUN_004c62b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5ef1` | FUN_004c5ef0 | — | DATA | No | Yes |
| `0x4c5900` | FUN_004c5900 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85bb9c` | — | FUN_004c5750 | — | DATA | Yes | Yes |
