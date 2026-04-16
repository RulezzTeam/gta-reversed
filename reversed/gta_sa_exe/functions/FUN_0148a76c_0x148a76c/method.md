# Function: `FUN_0148a76c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a76c` |
| **Signature** | `undefined FUN_0148a76c(void)` |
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
    BB0["Block 0\n0x148a76c\n0x148a781"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a76c | 0x148a781 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487a7c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a76c["FUN_0148a76c"]
    FUN_0148a74c_caller["FUN_0148a74c"]
    FUN_0148a74c_caller --> FUN_0148a76c
    FUN_01487a7c_callee["FUN_01487a7c"]
    FUN_0148a76c -->|"call"| FUN_01487a7c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a74c` | `—` | `0x148a74c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487a7c` | `—` | `0x1487a7c` | `0x148a776` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a756` | FUN_0148a74c | — | UNCONDITIONAL_CALL | Yes | Yes |
