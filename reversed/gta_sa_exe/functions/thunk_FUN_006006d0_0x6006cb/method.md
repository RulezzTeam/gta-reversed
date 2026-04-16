# Function: `thunk_FUN_006006d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6006cb` |
| **Signature** | `undefined thunk_FUN_006006d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_006006d0` @ `0x6006d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6006cb\n0x6006cb"]
    BB1["Block 1\n0x6006d0\n0x600704"]
    BB2["Block 2\n0x600706\n0x60070a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6006cb | 0x6006cb | 0 | 1 |
| 1 | 0x6006d0 | 0x600704 | 2 | 2 |
| 2 | 0x600706 | 0x60070a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 3 |
| `unaff_EBP` | local | 3 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_006006d0["thunk_FUN_006006d0"]
    FUN_0040394c_caller["FUN_0040394c"]
    FUN_0040394c_caller --> thunk_FUN_006006d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040394c` | `—` | `0x40394c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403951` | FUN_0040394c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6006d0` | FUN_006006d0 | thunk_FUN_006006d0 | — | UNCONDITIONAL_JUMP | No | Yes |
