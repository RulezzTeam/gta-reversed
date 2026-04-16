# Function: `FUN_011d3380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d3380` |
| **Signature** | `undefined FUN_011d3380(void)` |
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
    BB0["Block 0\n0x11d3380\n0x11d33b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d3380 | 0x11d33b8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf73bf0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x12a35c0, 8) |
| call_arg | callee: (ram, 0xf73b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d3380["FUN_011d3380"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d3380
    FUN_00f73bf0_callee["FUN_00f73bf0"]
    FUN_011d3380 -->|"call"| FUN_00f73bf0_callee
    FUN_012a35c0_callee["FUN_012a35c0"]
    FUN_011d3380 -->|"call"| FUN_012a35c0_callee
    FUN_00f73b60_callee["FUN_00f73b60"]
    FUN_011d3380 -->|"call"| FUN_00f73b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00f73bf0` | `—` | `0xf73bf0` | `0x11d338a` | No | No |  |
| `FUN_012a35c0` | `—` | `0x12a35c0` | `0x11d339e` | No | No |  |
| `FUN_00f73b60` | `—` | `0xf73b60` | `0x11d33ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d3117` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
