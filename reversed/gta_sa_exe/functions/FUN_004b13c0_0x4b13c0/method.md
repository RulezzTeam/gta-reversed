# Function: `FUN_004b13c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b13c0` |
| **Signature** | `undefined FUN_004b13c0(void)` |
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
    BB0["Block 0\n0x4b13c0\n0x4b13c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b13c0 | 0x4b13c6 | 0 | 0 |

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
    FUN_004b13c0["FUN_004b13c0"]
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_004b13c0
    Unwind_0083d908_caller["Unwind@0083d908"]
    Unwind_0083d908_caller --> FUN_004b13c0
    Unwind_0083d900_caller["Unwind@0083d900"]
    Unwind_0083d900_caller --> FUN_004b13c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `Unwind@0083d908` | `—` | `0x83d908` |
| `Unwind@0083d900` | `—` | `0x83d900` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83d903` | Unwind@0083d900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d90b` | Unwind@0083d908 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e23f8` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e24cb` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6611` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85ab38` | — | FUN_004b13c0 | — | DATA | Yes | Yes |
