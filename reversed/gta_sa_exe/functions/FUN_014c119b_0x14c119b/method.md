# Function: `FUN_014c119b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c119b` |
| **Signature** | `undefined FUN_014c119b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14c119b\n0x14c11a8"]
    BB1["Block 1\n0x14c11aa\n0x14c11b1"]
    BB2["Block 2\n0x14c11b8\n0x14c11b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c119b | 0x14c11a8 | 0 | 2 |
| 1 | 0x14c11aa | 0x14c11b1 | 1 | 1 |
| 2 | 0x14c11b8 | 0x14c11b8 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1d4a, 8) |
| call_arg | callee: (ram, 0x10006048, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c119b["FUN_014c119b"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c119b
    FUN_014c1d4a_callee["FUN_014c1d4a"]
    FUN_014c119b -->|"call"| FUN_014c1d4a_callee
    None_callee[""]
    FUN_014c119b --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1d4a` | `—` | `0x14c1d4a` | `0x14c119b` | No | No |  |
| `(ram, 0x10006048, 4)` | `—` | `(ram, 0x10006048, 4)` | `0x14c11ab` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0f3b` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14c1d4a` | FUN_014c1d4a | FUN_014c119b | — | UNCONDITIONAL_CALL | No | Yes |
