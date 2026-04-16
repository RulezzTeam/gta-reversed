# Function: `FUN_004e2a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2a70` |
| **Signature** | `undefined FUN_004e2a70(void)` |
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
    BB0["Block 0\n0x4e2a70\n0x4e2a80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2a70 | 0x4e2a80 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e1120, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e2a70["FUN_004e2a70"]
    FUN_0067e6e0_caller["FUN_0067e6e0"]
    FUN_0067e6e0_caller --> FUN_004e2a70
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_004e2a70
    FUN_004e1120_callee["FUN_004e1120"]
    FUN_004e2a70 -->|"call"| FUN_004e1120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067e6e0` | `—` | `0x67e6e0` |
| `FUN_00442060` | `—` | `0x442060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e1120` | `—` | `0x4e1120` | `0x4e2a73` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67e799` | FUN_0067e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442168` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
