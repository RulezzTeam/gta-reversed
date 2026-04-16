# Function: `FUN_0148dca7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148dca7` |
| **Signature** | `undefined FUN_0148dca7(void)` |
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
    BB0["Block 0\n0x148dca7\n0x148dcad"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148dca7 | 0x148dcad | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x148dc52, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148dca7["FUN_0148dca7"]
    FUN_0148dc8b_caller["FUN_0148dc8b"]
    FUN_0148dc8b_caller --> FUN_0148dca7
    FUN_0148dc52_callee["FUN_0148dc52"]
    FUN_0148dca7 -->|"call"| FUN_0148dc52_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148dc8b` | `—` | `0x148dc8b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148dc52` | `—` | `0x148dc52` | `0x148dcad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dc8e` | FUN_0148dc8b | — | UNCONDITIONAL_CALL | Yes | Yes |
