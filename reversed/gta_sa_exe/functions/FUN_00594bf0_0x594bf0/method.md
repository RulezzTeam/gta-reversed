# Function: `FUN_00594bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594bf0` |
| **Signature** | `undefined FUN_00594bf0(void)` |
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
    BB0["Block 0\n0x594bf0\n0x594c09"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594bf0 | 0x594c09 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bbb0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00594bf0["FUN_00594bf0"]
    FUN_00596890_caller["FUN_00596890"]
    FUN_00596890_caller --> FUN_00594bf0
    FUN_0040bbb0_callee["FUN_0040bbb0"]
    FUN_00594bf0 -->|"call"| FUN_0040bbb0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00594bf0 -->|"call"| thunk_FUN_0040ea15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596890` | `—` | `0x596890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040bbb0` | `—` | `0x40bbb0` | `0x594bf5` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x594bfc` | No | Yes | FUN_0040ea15 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5968d2` | FUN_00596890 | — | UNCONDITIONAL_CALL | Yes | Yes |
