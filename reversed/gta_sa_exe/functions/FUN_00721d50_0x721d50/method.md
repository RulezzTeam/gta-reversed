# Function: `FUN_00721d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721d50` |
| **Signature** | `undefined FUN_00721d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721d50\n0x721d50"]
    BB1["Block 1\n0x721d55\n0x721d60"]
    BB2["Block 2\n0x721d62\n0x721d62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721d50 | 0x721d50 | 0 | 1 |
| 1 | 0x721d55 | 0x721d60 | 2 | 2 |
| 2 | 0x721d62 | 0x721d62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00721d50["FUN_00721d50"]
    FUN_0045f380_caller["FUN_0045f380"]
    FUN_0045f380_caller --> FUN_00721d50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f380` | `—` | `0x45f380` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f39c` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7c760` | — | FUN_00721d50 | — | DATA | Yes | Yes |
