# Function: `FUN_014b623c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b623c` |
| **Signature** | `undefined FUN_014b623c(void)` |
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
    BB0["Block 0\n0x14b623c\n0x14b6242"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b623c | 0x14b6242 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14aad8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014b623c["FUN_014b623c"]
    FUN_014b6220_caller["FUN_014b6220"]
    FUN_014b6220_caller --> FUN_014b623c
    FID_conflict__logic_error_callee["FID_conflict:~logic_error"]
    FUN_014b623c -->|"call"| FID_conflict__logic_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b6220` | `—` | `0x14b6220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0x14aad8c` | `0x14b6242` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b6223` | FUN_014b6220 | — | UNCONDITIONAL_CALL | Yes | Yes |
