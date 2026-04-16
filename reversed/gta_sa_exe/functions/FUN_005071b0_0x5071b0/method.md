# Function: `FUN_005071b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5071b0` |
| **Signature** | `undefined FUN_005071b0(void)` |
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
    BB0["Block 0\n0x5071b0\n0x5071c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5071b0 | 0x5071c2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005071b0["FUN_005071b0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_005071b0
    FUN_004d8fa0_callee["FUN_004d8fa0"]
    FUN_005071b0 -->|"call"| FUN_004d8fa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8fa0` | `—` | `0x4d8fa0` | `0x5071ba` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c3c3` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c404` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
