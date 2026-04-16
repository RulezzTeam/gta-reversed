# Function: `FUN_00404875`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404875` |
| **Signature** | `undefined FUN_00404875(void)` |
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
    BB0["Block 0\n0x404875\n0x40487b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404875 | 0x40487b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x727258, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404875["FUN_00404875"]
    FUN_00727240_caller["FUN_00727240"]
    FUN_00727240_caller --> FUN_00404875
    FUN_00727258_callee["FUN_00727258"]
    FUN_00404875 -->|"call"| FUN_00727258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00727240` | `—` | `0x727240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727258` | `—` | `0x727258` | `0x40487b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x727253` | FUN_00727240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ac48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
