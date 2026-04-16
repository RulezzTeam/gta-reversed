# Function: `FUN_014c0e5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c0e5c` |
| **Signature** | `undefined FUN_014c0e5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c0e5c\n0x14c0e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c0e5c | 0x14c0e5c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060e4, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c0e5c["FUN_014c0e5c"]
    FUN_014c0c9c_caller["FUN_014c0c9c"]
    FUN_014c0c9c_caller --> FUN_014c0e5c
    FUN_014c0d6c_caller["FUN_014c0d6c"]
    FUN_014c0d6c_caller --> FUN_014c0e5c
    None_callee[""]
    FUN_014c0e5c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0c9c` | `—` | `0x14c0c9c` |
| `FUN_014c0d6c` | `—` | `0x14c0d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060e4, 4)` | `—` | `(ram, 0x100060e4, 4)` | `0x14c0e5c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0ce0` | FUN_014c0c9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c0d3d` | FUN_014c0c9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c0db0` | FUN_014c0d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c0e19` | FUN_014c0d6c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x100060e4` | — | FUN_014c0e5c | — | INDIRECTION | No | Yes |
