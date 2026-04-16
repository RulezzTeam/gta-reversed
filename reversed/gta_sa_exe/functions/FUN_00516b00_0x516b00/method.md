# Function: `FUN_00516b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516b00` |
| **Signature** | `undefined FUN_00516b00(void)` |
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
    BB0["Block 0\n0x516b00\n0x516b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516b00 | 0x516b1c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x514b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00516b00["FUN_00516b00"]
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_00516b00
    FUN_0051c760_caller["FUN_0051c760"]
    FUN_0051c760_caller --> FUN_00516b00
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_00516b00 -->|"call"| FUN_00514b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_0051c760` | `—` | `0x51c760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00514b80` | `—` | `0x514b80` | `0x516b05` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x516d86` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c822` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
