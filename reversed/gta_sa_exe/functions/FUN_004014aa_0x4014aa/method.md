# Function: `FUN_004014aa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4014aa` |
| **Signature** | `undefined FUN_004014aa(void)` |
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
    BB0["Block 0\n0x4014aa\n0x4014b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4014aa | 0x4014b0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d94ad, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004014aa["FUN_004014aa"]
    FUN_004d94a0_caller["FUN_004d94a0"]
    FUN_004d94a0_caller --> FUN_004014aa
    FUN_004d94ad_callee["FUN_004d94ad"]
    FUN_004014aa -->|"call"| FUN_004d94ad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d94a0` | `—` | `0x4d94a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d94ad` | `—` | `0x4d94ad` | `0x4014b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d94a8` | FUN_004d94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
